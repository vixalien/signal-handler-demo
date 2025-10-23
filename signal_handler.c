/*
 * signal_handler.c
 * Demonstrates graceful termination using SIGTSTP signal (Ctrl+Z)
 * 
 * Compile: gcc -o signal_handler signal_handler.c
 * Run: ./signal_handler
 */

#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

// Global flag to control the main loop
volatile sig_atomic_t keep_running = 1;

/*
 * Signal handler for SIGTSTP (Ctrl+Z)
 * Sets flag to terminate the program gracefully
 */
void handle_sigtstp(int signal) {
    printf("\n[SIGTSTP Received] Terminating gracefully...\n");
    keep_running = 0;
}

int main() {
    // Setup signal handler
    struct sigaction sa;
    sa.sa_handler = handle_sigtstp;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;
    
    // Register the signal handler
    if (sigaction(SIGTSTP, &sa, NULL) == -1) {
        perror("Error setting up signal handler");
        exit(EXIT_FAILURE);
    }
    
    printf("Program running... Press Ctrl+Z to exit gracefully\n");
    
    int counter = 0;
    
    // Main loop
    while (keep_running) {
        counter++;
        printf("Iteration %d\n", counter);
        sleep(2);
    }
    
    // Cleanup
    printf("Program terminated after %d iterations. Goodbye!\n", counter);
    
    return EXIT_SUCCESS;
}

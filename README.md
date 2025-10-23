# Signal Handler Demo

A simple C program demonstrating signal handling in Linux/Unix systems. This program runs continuously and terminates gracefully when the user presses Ctrl+Z (SIGTSTP signal).

## Description

This program showcases how to:
- Register a custom signal handler for SIGTSTP
- Handle signals gracefully instead of using default behavior
- Perform cleanup operations before termination

## Requirements

- GCC compiler
- Linux/Unix operating system

## Compilation

```bash
gcc -o signal_handler signal_handler.c
```

## Usage

Run the compiled program:

```bash
./signal_handler
```

The program will display iterations every 2 seconds. Press **Ctrl+Z** to trigger graceful shutdown.

## What Happens

- **Without signal handler**: Ctrl+Z would suspend the process (default behavior)
- **With signal handler**: Ctrl+Z triggers cleanup and graceful termination

## Output Example

```
Program running... Press Ctrl+Z to exit gracefully
Iteration 1
Iteration 2
Iteration 3
^Z
[SIGTSTP Received] Terminating gracefully...
Program terminated after 3 iterations. Goodbye!
```

## Learning Objectives

- Understanding signals in Linux/Unix
- Implementing custom signal handlers using `sigaction()`
- Graceful program termination

## Author

Student assignment for Operating Systems course

## References

- Kerrisk, M. (2010). *The Linux programming interface*. No Starch Press.
- Robbins, K. A., & Robbins, S. (2003). *UNIX systems programming* (2nd ed.). Prentice Hall.

# xv6-public Operating System Project

## Project Overview

xv6 is a small Unix-like operating system developed by MIT. It is based on the design of Unix Version 6 (V6) and implemented in C for x86-based multiprocessor systems.

This project helps us understand the basic concepts of operating systems, including process management, memory management, system calls, file systems, and CPU scheduling.

**Note:** The x86 version of xv6 is no longer actively maintained by MIT. Development has moved to the RISC-V version.

## Acknowledgements

This project is based on the original xv6 operating system developed by MIT. It was inspired by the original Unix Version 6 and includes contributions and ideas from several other operating system projects, such as JOS, Plan 9, FreeBSD, and NetBSD.

Original xv6 code is copyrighted by Frans Kaashoek, Robert Morris, and Russ Cox (2006–2018).

## Requirements

- Ubuntu Linux
- GCC Compiler
- GNU Make
- QEMU Emulator

## How to Build and Run

First, open the project directory in the terminal.

```bash
cd xv6-public
```

Build the project:

```bash
make
```

Run xv6 using QEMU:

```bash
make qemu
```

After successful compilation, the xv6 operating system will boot and display its shell.

## Testing

Some basic commands and test programs can be executed inside the xv6 shell:

- `ls` – Lists available files and programs.
- `echo` – Displays text.
- `forktest` – Tests process creation.
- `stressfs` – Tests file system operations.
- `usertests` – Runs different user-level tests.

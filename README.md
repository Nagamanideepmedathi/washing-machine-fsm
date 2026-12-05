# Washing Machine Finite State Machine (FSM) in C

## Project Description

This project implements a Washing Machine Finite State Machine (FSM) using the C programming language.

The project simulates the working process of an automatic washing machine through different states, starting from IDLE and progressing through FILLING, WASHING, DRAINING1, RINSING, DRAINING2, SPINNING, and finally DONE.

The system includes an error detection mechanism during the washing process. If an error is detected, the washing timer stops immediately and the machine transitions to the ERROR state. After clearing the fault and resetting the machine, it returns to the IDLE state.

## FSM States

1. IDLE
2. FILLING
3. WASHING
4. DRAINING1
5. RINSING
6. DRAINING2
7. SPINNING
8. DONE
9. ERROR
## FSM State Transition Diagram

```mermaid
flowchart TD
    A[IDLE] --> B[FILLING]
    B --> C[WASHING]
    C -->|Timer completed| D[DRAINING1]
    D --> E[RINSING]
    E --> F[DRAINING2]
    F --> G[SPINNING]
    G --> H[DONE]

    C -->|Error detected| I[ERROR]
    I -->|Fault cleared and reset| A
```

## Key Features

- Finite State Machine implementation using C.
- Sequential washing machine operation.
- Five-second washing timer simulation.
- Error detection during washing.
- Immediate timer stop when an error occurs.
- Fault clearing and reset functionality.
- Automatic state transitions.

## Technologies Used

- C Programming Language
- GCC Compiler (MinGW-w64)
- Visual Studio Code
- Git and GitHub

## How to Compile

```bash
gcc washing.c -o washing.exe
```

## How to Run

```powershell
.\washing.exe
```
## Project Execution Screenshot

The following screenshot shows the successful execution of the Washing Machine FSM program.

![Washing Machine FSM Output](washing-output.png)

## Project Objective

The objective of this project is to understand Finite State Machine concepts and their application in embedded systems, automation, and IoT-based applications.

## Future Enhancements

- Integration of water level sensors.
- Motor and water pump control.
- Real-time timer implementation.
- ESP32 or microcontroller integration.
- IoT-based washing machine monitoring.

## Author

Your Name

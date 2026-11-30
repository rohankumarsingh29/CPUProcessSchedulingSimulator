# CPUProcessSchedulingSimulator
A console-based CPU Process Scheduling Simulator developed using C Programming Language. This project demonstrates the implementation of two important Data Structures: Circular Queue and Deque.

The simulator allows users to add processes, manage ready queues, perform Round Robin CPU scheduling, manage priority processes, and maintain execution history.

## Project Information

- **Project Name:** CPU Process Scheduling Simulator
- **Language:** C
- **Project Type:** Console-Based Application
- **Data Structures:** Circular Queue and Deque
- **Domain:** Operating Systems / Data Structures and Algorithms

## Objectives

The main objectives of this project are:

- To understand CPU Process Scheduling.
- To implement Circular Queue using arrays.
- To implement Deque (Double Ended Queue).
- To simulate Round Robin Scheduling.
- To manage normal and high-priority processes.
- To understand practical applications of Data Structures.

## Features

1. **Add New Process** – Add a process with Process ID, Burst Time, Priority, and Arrival Time.
2. **Display Ready Queue** – View all processes waiting for CPU execution.
3. **Round Robin Scheduling** – Execute processes using a configurable Time Quantum.
4. **Add High Priority Process** – Insert a process at the front of the Deque.
5. **Add Normal Process** – Insert a process at the rear of the Deque.
6. **Delete from Front** – Remove a process from the front of the Deque.
7. **Delete from Rear** – Remove a process from the rear of the Deque.
8. **Display Priority Deque** – View processes stored in the Deque.
9. **Execution History** – View completed processes.

## Data Structures Used

### 1. Circular Queue

Circular Queue is used to manage the Ready Queue and implement Round Robin Scheduling.

**Operations:**

- Enqueue
- Dequeue
- Display Queue
- Circular indexing using modulo operator (`%`)

### 2. Deque (Double Ended Queue)

Deque is used for priority process management.

**Operations:**

- Insert at Front
- Insert at Rear
- Delete from Front
- Delete from Rear
- Display Deque

## Technologies Used

- C Programming Language
- GCC Compiler
- Arrays
- Structures
- Functions
- Loops and Conditional Statements

## Project Structure

```text
CPU-Process-Scheduling-Simulator/
│
├── CPUProcessSchedulingSimulator.c
└── README.md
```

## How to Run the Project

### Prerequisites

- GCC Compiler
- VS Code or any C-supported IDE
- Basic knowledge of C programming

### Step 1: Clone the Repository

```bash
git clone https://github.com/rohankumarsingh29/CPU-Process-Scheduling-Simulator.git
```

### Step 2: Navigate to the Project Folder

```bash
cd CPU-Process-Scheduling-Simulator
```

### Step 3: Compile the Program

```bash
gcc main.c -o simulator
```

### Step 4: Run the Program

**Windows:**

```bash
simulator.exe
```

**Linux / macOS:**

```bash
./simulator
```

## Sample Input

```text
Enter Process ID: 101
Enter Burst Time: 5
Enter Priority: 2
Enter Arrival Time: 0
```

## Main Menu

```text
====================================
   CPU PROCESS SCHEDULING SIMULATOR
====================================

1. Add New Process
2. Display Ready Queue
3. Execute Process (Round Robin)
4. Add High Priority Process
5. Add Normal Process to Deque
6. Delete Process from Deque Front
7. Delete Process from Deque Rear
8. Display Priority Deque
9. Display Execution History
0. Exit

Enter Your Choice:
```

## Future Improvements

- Implement arrival-time-based scheduling.
- Implement automatic priority-based scheduling.
- Calculate Average Waiting Time.
- Calculate Average Turnaround Time.
- Display Gantt Chart.
- Improve input validation and process management.

## Learning Outcomes

Through this project, I learned:

- Practical implementation of Circular Queue.
- Implementation of Deque using arrays.
- Basics of CPU Scheduling.
- Round Robin Scheduling Algorithm.
- Use of structures and functions in C.
- Application of Data Structures in Operating Systems.

## Author

**ROHAN KUMAR**

## License

This project is created for educational and academic purposes.

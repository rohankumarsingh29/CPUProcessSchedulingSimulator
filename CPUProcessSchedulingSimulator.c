#include <stdio.h>
#define MAX 100
struct Process{
    int processID,burstTime,priority;
    int arrivalTime,remainingTime;
};

// Circular Queue
struct Process readyQueue[MAX];

int front = -1, rear = -1, queueCount = 0;

// Deque
struct Process deque[MAX];

int dFront = -1, dRear = -1, dequeCount = 0;

// Execution History
struct Process history[MAX];
int historyCount = 0;

// Check Circular Queue Full
int isQueueFull(){
    return queueCount == MAX;
}

// Check Circular Queue Empty
int isQueueEmpty(){
    return queueCount == 0;
}
// Add Process to Circular Queue
void enqueue(struct Process p){
    if (isQueueFull()){
        printf("\nReady Queue is Full!\n");
        return;
    }
    if (isQueueEmpty()){
        front = 0;
        rear = 0;
    }
    else{
        rear = (rear + 1) % MAX;
    }
    readyQueue[rear] = p;
    queueCount++;

    printf("\nProcess added to Ready Queue!\n");
}

// Remove Process from Circular Queue
struct Process dequeue(){
    struct Process p = readyQueue[front];
    if (isQueueEmpty()){
        p.processID = -1;
        return p;
    }

    if (front == rear){
        front = -1;
        rear = -1;
    }
    else{
        front = (front + 1) % MAX;
    }
    queueCount--;
    return p;
}

// Display Circular Queue
void displayQueue(){
    if (isQueueEmpty()){
        printf("\nReady Queue is Empty!\n");
        return;
    }
    printf("\n----- READY QUEUE -----\n");
    int i = front;

    while (1){
        printf("P%d | Burst: %d | Remaining: %d\n",
               readyQueue[i].processID,
               readyQueue[i].burstTime,
               readyQueue[i].remainingTime);

        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
}

void addProcess(){
    struct Process p;

    printf("\nEnter Process ID: ");
    scanf("%d", &p.processID);

    printf("Enter Burst Time: ");
    scanf("%d", &p.burstTime);

    printf("Enter Priority (1 = Highest): ");
    scanf("%d", &p.priority);

    printf("Enter Arrival Time: ");
    scanf("%d", &p.arrivalTime);

    if (p.processID <= 0 || p.burstTime <= 0 ||
        p.priority <= 0 || p.arrivalTime < 0){
        printf("\nInvalid Process Details!\n");
        return;
    }
    p.remainingTime = p.burstTime;

    enqueue(p);
}
// Save Executed Process in History
void saveHistory(struct Process p){
    if (historyCount < MAX){
        history[historyCount] = p;
        historyCount++;
    }
}

// Round Robin Scheduling
void executeProcess(){
    int timeQuantum;

    if (isQueueEmpty()){
        printf("\nNo Process Available for Execution!\n");
        return;
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &timeQuantum);

    if (timeQuantum <= 0){
        printf("\nInvalid Time Quantum!\n");
        return;
    }

    printf("\n----- CPU EXECUTION -----\n");

    while (!isQueueEmpty())
    {
        struct Process p = dequeue();

        int executionTime;

        if (p.remainingTime > timeQuantum)
            executionTime = timeQuantum;
        else
            executionTime = p.remainingTime;

        p.remainingTime -= executionTime;

        printf("\nProcess P%d executed for %d units",
               p.processID, executionTime);

        if (p.remainingTime == 0){
            printf(" - COMPLETED");
            saveHistory(p);
        }
        else{
            printf(" - Remaining Time: %d",
                   p.remainingTime);
            enqueue(p);
        }
    }
    printf("\n\nAll available processes completed!\n");
}

// Check Deque Full
int isDequeFull(){
    return dequeCount == MAX;
}

// Check Deque Empty
int isDequeEmpty(){
    return dequeCount == 0;
}

// Insert at Front
void insertFront(struct Process p)
{
    if (isDequeFull()){
        printf("\nDeque is Full!\n");
        return;
    }

    if (isDequeEmpty()){
        dFront = 0;
        dRear = 0;
    }
    else{
        dFront = (dFront - 1 + MAX) % MAX;
    }

    deque[dFront] = p;
    dequeCount++;
    printf("\nHigh Priority Process Added at Front!\n");
}

// Insert at Rear
void insertRear(struct Process p){
    if (isDequeFull()){
        printf("\nDeque is Full!\n");
        return;
    }

    if (isDequeEmpty()){
        dFront = 0;
        dRear = 0;
    }
    else{
        dRear = (dRear + 1) % MAX;
    }

    deque[dRear] = p;
    dequeCount++;
    printf("\nProcess Added at Rear!\n");
}

// Delete from Front
struct Process deleteFront(){
    struct Process p;
    p.processID = -1;

    if (isDequeEmpty()){
        printf("\nDeque is Empty!\n");
        return p;
    }

    p = deque[dFront];

    if (dFront == dRear){
        dFront = -1;
        dRear = -1;
    }
    else{
        dFront = (dFront + 1) % MAX;
    }
    dequeCount--;
    return p;
}

// Delete from Rear
struct Process deleteRear()
{
    struct Process p;
    p.processID = -1;

    if (isDequeEmpty()){
        printf("\nDeque is Empty!\n");
        return p;
    }

    p = deque[dRear];

    if (dFront == dRear){
        dFront = -1;
        dRear = -1;
    }
    else{
        dRear = (dRear - 1 + MAX) % MAX;
    }
    dequeCount--;
    return p;
}

// Add High Priority Process
void addPriorityProcess(){
    struct Process p;

    printf("\nEnter Process ID: ");
    scanf("%d", &p.processID);

    printf("Enter Burst Time: ");
    scanf("%d", &p.burstTime);

    printf("Enter Priority: ");
    scanf("%d", &p.priority);

    printf("Enter Arrival Time: ");
    scanf("%d", &p.arrivalTime);

    if (p.processID <= 0 || p.burstTime <= 0 || p.priority <= 0 || p.arrivalTime < 0){
        printf("\nInvalid Process Details!\n");
        return;
    }
    p.remainingTime = p.burstTime;
    insertFront(p);
}

// Add Normal Process to Deque
void addNormalProcess(){
    struct Process p;

    printf("\nEnter Process ID: ");
    scanf("%d", &p.processID);

    printf("Enter Burst Time: ");
    scanf("%d", &p.burstTime);

    printf("Enter Priority: ");
    scanf("%d", &p.priority);

    printf("Enter Arrival Time: ");
    scanf("%d", &p.arrivalTime);

    if (p.processID <= 0 || p.burstTime <= 0 || p.priority <= 0 || p.arrivalTime < 0){
        printf("\nInvalid Process Details!\n");
        return;
    }
    p.remainingTime = p.burstTime;
    insertRear(p);
}

// Display Deque
void displayDeque(){
    if (isDequeEmpty()){
        printf("\nDeque is Empty!\n");
        return;
    }

    printf("\n----- PRIORITY DEQUE -----\n");

    int i = dFront;

    while (1){
        printf("P%d | Burst: %d | Priority: %d\n",
               deque[i].processID,
               deque[i].burstTime,
               deque[i].priority);

        if (i == dRear)
            break;

        i = (i + 1) % MAX;
    }
}

// Display Execution History
void displayHistory(){
    if (historyCount == 0){
        printf("\nNo Execution History Available!\n");
        return;
    }

    printf("\n----- EXECUTION HISTORY -----\n");

    for (int i = 0; i < historyCount; i++){
        printf("Process P%d | Burst Time: %d\n",history[i].processID,
               history[i].burstTime);
    }
}

int main(){
    int choice;
    do{
        printf("\n\n====================================");
        printf("\n   CPU PROCESS SCHEDULING SIMULATOR");
        printf("\n====================================");

        printf("\n1. Add New Process");
        printf("\n2. Display Ready Queue");
        printf("\n3. Execute Process (Round Robin)");
        printf("\n4. Add High Priority Process");
        printf("\n5. Add Normal Process to Deque");
        printf("\n6. Delete Process from Deque Front");
        printf("\n7. Delete Process from Deque Rear");
        printf("\n8. Display Priority Deque");
        printf("\n9. Display Execution History");
        printf("\n0. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1: addProcess(); break;
            case 2: displayQueue(); break;
            case 3: executeProcess(); break;
            case 4: addPriorityProcess(); break;
            case 5: addNormalProcess(); break;
            case 6:
            {
                struct Process p = deleteFront();
                if (p.processID != -1)
                    printf("\nDeleted Process P%d\n", p.processID);
                break;
            }
            case 7:
            {
                struct Process p = deleteRear();
                if (p.processID != -1)
                    printf("\nDeleted Process P%d\n", p.processID);
                break;
            }
            case 8: displayDeque(); break;
            case 9: displayHistory(); break;
            case 0: printf("\nThank You for Using Simulator!\n"); break;
            default:printf("\nInvalid Choice! Try Again.\n");
        }
    } while (choice != 0);

    return 0;
}
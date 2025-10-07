#include <stdio.h>
#include <stdbool.h>
#define MAX 6

int arr[MAX];
int front = 0;
int rear = -1;

bool isEmpty() { return front > rear; }
bool isFull()  { return rear == MAX - 1; }

void enqueue(int data) {
    if (isFull()) {
        printf("Queue is full. Cannot insert %d\n", data);
        return;
    }
    arr[++rear] = data;
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue is empty. Cannot remove\n");
        return -1; // sentinel
    }
    return arr[front++];
}

int peek() {
    if (isEmpty()) { printf("Queue empty\n"); return -1; }
    return arr[front];
}

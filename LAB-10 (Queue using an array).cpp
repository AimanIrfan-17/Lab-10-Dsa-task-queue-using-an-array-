#include <iostream>
using namespace std;

const int MAX = 5;

class ArrayQueue {
    int items[MAX];
    int front = 0, rear = -1;
public:
    bool isEmpty() const { return front > rear; }
    bool isFull() const { return rear == MAX - 1; }

    void enqueue(int value) {
        if (isFull()) { cout << "Queue overflow\n"; return; }
        items[++rear] = value;
    }

    void dequeue() {
        if (isEmpty()) { cout << "Queue underflow\n"; return; }
        cout << "Removed " << items[front++] << "\n";
    }

    void display() const {
        for (int i = front; i <= rear; i++) cout << items[i] << " ";
        cout << "\n";
    }
};

int main() {
    ArrayQueue q;
    for (int i = 1; i <= 5; i++) q.enqueue(i * 10);
    q.dequeue();
    q.enqueue(60);
    q.display();
}


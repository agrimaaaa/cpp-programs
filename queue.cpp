#include <iostream>
using namespace std;

int q[5];
int front = -1, rear = -1;

int main() {

    // Insert elements
    front = 0;
    rear++;
    q[rear] = 10;

    rear++;
    q[rear] = 20;

    rear++;
    q[rear] = 30;

    cout << "Queue elements: ";
    for(int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }

    // Delete element
    cout << "\nDeleted element: " << q[front];
    front++;

    return 0;
)

























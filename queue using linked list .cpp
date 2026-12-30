#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

class Queue
{
private:
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void enqueue(int value)
    {
        Node *newNode = new Node(value);

        if (isEmpty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        Node *temp = front;
        int value = temp->data;

        front = front->next;

        if (front == nullptr)
        {
            rear = nullptr;
        }

        delete temp;

        return value;
    }

    int peek()
    {
        if (isEmpty())
        {
            return -1;
        }

        return front->data;
    }

    int getRear()
    {
        if (isEmpty())
        {
            return -1;
        }

        return rear->data;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        Node *temp = front;

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~Queue()
    {
        while (!isEmpty())
        {
            dequeue();
        }
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue Elements: ";
    q.display();

    cout << "Front Element: " << q.peek() << endl;

    cout << "Rear Element: " << q.getRear() << endl;

    cout << "Removed Element: " << q.dequeue() << endl;

    cout << "Queue After Dequeue: ";
    q.display();

    cout << "Front Element: " << q.peek() << endl;

    return 0;
}
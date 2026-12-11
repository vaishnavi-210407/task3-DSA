
#include <iostream>
using namespace std;


class DynamicMemoryAllocation {

    struct Node
    {
        int data;
        Node* next;
    };

    Node* head;

public:

    DynamicMemoryAllocation() {
        head = NULL;
    }

    void append(int data)
    {
        Node* newNode = new Node();

        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        cout << "Data Added Successfully!" << endl;
    }

    void display()
    {
        Node* temp = head;

        if (head == NULL)
        {
            cout << "Linked List is Empty!" << endl;
        }
        else
        {
            cout << "Linked List: ";

            while (temp != NULL)
            {
                cout << temp->data << " -> ";
                temp = temp->next;
            }

            cout << "NULL" << endl;
        }
    }

    void insert_at_beginning(int data)
    {
        Node* newNode = new Node();

        newNode->data = data;
        newNode->next = head;

        head = newNode;

        cout << "Data Inserted at Beginning!" << endl;
    }


    void Search(int key)
    {
        Node* temp = head;

        while (temp != NULL)
        {
            if (temp->data == key)
            {
                cout << "Data Found!" << endl;
                return;
            }

            temp = temp->next;
        }

        cout << "Data Not Found!" << endl;
    }


    void Delete_node(int key)
    {
        Node* temp = head;
        Node* previous = NULL;

        if (head == NULL)
        {
            cout << "List is Empty!" << endl;
            return;
        }

        if (head->data == key)
        {
            head = head->next;
            delete temp;

            cout << "Node Deleted!" << endl;
            return;
        }

        while (temp != NULL && temp->data != key)
        {
            previous = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Data Not Found!" << endl;
        }
        else
        {
            previous->next = temp->next;
            delete temp;

            cout << "Node Deleted!" << endl;
        }
    }

    void reverse()
    {
        Node* previous = NULL;
        Node* current = head;
        Node* nextNode = NULL;

        while (current != NULL)
        {
            nextNode = current->next;
            current->next = previous;
            previous = current;
            current = nextNode;
        }

        head = previous;

        cout << "Linked List Reversed!" << endl;
    }

    ~DynamicMemoryAllocation()
    {
        Node* temp;

        while (head != NULL)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main()
{
    DynamicMemoryAllocation obj;

    int choice, data;

    do
    {
        cout << "\n===== DYNAMIC DATA ALLOCATION =====" << endl;

        cout << "1. Append" << endl;
        cout << "2. Display" << endl;
        cout << "3. Insert at Beginning" << endl;
        cout << "4. Search" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Reverse" << endl;
        cout << "7. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter Data: ";
            cin >> data;

            obj.append(data);
        }

        else if (choice == 2)
        {
            obj.display();
        }

        else if (choice == 3)
        {
            cout << "Enter Data: ";
            cin >> data;

            obj.insert_at_beginning(data);
        }

        else if (choice == 4)
        {
            cout << "Enter Data to Search: ";
            cin >> data;

            obj.Search(data);
        }

        else if (choice == 5)
        {
            cout << "Enter Data to Delete: ";
            cin >> data;

            obj.Delete_node(data);
        }

        else if (choice == 6)
        {
            obj.reverse();
        }

        else if (choice == 7)
        {
            cout << "Thank You!" << endl;
        }

        else
        {
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 7);

    return 0;
}

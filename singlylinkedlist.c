#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int rollNo;
    struct Node *next;
};

// Function to create new node
struct Node* createNode(int rollNo) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->rollNo = rollNo;
    newNode->next = NULL;
    return newNode;
}

// Function to insert at end
void insertEnd(struct Node **head, int rollNo) {
    struct Node *newNode = createNode(rollNo);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to display linked list
void displayList(struct Node *head) {
    printf("Roll Numbers in Linked List: ");
    while (head != NULL) {
        printf("%d", head->rollNo);
        if (head->next != NULL) printf(" → ");
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct Node *head = NULL;

    // Insert roll numbers (replace with your team’s)
    insertEnd(&head, 123); // Your roll number
    insertEnd(&head, 124); // Teammate 1
    insertEnd(&head, 125); // Teammate 2
    insertEnd(&head, 126); // Teammate 3

    // Display list
    displayList(head);

    return 0;
}

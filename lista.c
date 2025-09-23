#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); 
    if (newNode == NULL) {
        printf("Error: memory not allocated\n");
        exit(1); 
    }
    
    newNode->data = data;
    newNode->next = NULL; 
    return newNode;
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    struct Node* nodoExtra = NULL;

    for (int i = 1; i <= 1000; i++) {
        struct Node* nuevoNodo = createNode(i);
        if (head == NULL) {
            head = nuevoNodo;
            nodoExtra = head;
        } else {
            nodoExtra->next = nuevoNodo;
            nodoExtra = nodoExtra->next;
        }
    }

    printList(head);

    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
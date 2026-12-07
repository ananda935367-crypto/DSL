#include <stdio.h>
#include <stdlib.h>

#define MAX_DEGREE 100

// Define the structure for a polynomial node
typedef struct Node {
    int coefficient;
    int degree;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int coefficient, int degree) {
Node* newNode = (Node*)malloc(sizeof(Node));
newNode->coefficient = coefficient;
newNode->degree = degree;
newNode->next = NULL;
return newNode;
}
// Function to insert a node at the end of the polynomial
void insertNode(Node** head, int coefficient, int degree) {
Node* newNode = createNode(coefficient, degree);
if (*head == NULL) {
    *head = newNode;
    newNode->next = newNode;
    return;
}
Node* temp = *head;
while (temp->next != *head) {
    temp = temp->next;
}
temp->next = newNode;
newNode->next = *head;
}
// Function to display the polynomial
void displayPolynomial(Node* head) {
if (head == NULL) {
    printf("\n");
    return;
}
Node* temp = head;
int first = 1;
do {
    if (!first) printf(" + ");
    printf("%dx^%d", temp->coefficient, temp->degree);
    first = 0;
    temp = temp->next;
} while (temp != head);
printf("\n");
}
// Function to add two polynomials
Node* addPolynomials(Node* head1, Node* head2) {
Node* result = NULL;
Node* p1 = head1;
Node* p2 = head2;
int done1 = (head1 == NULL);
int done2 = (head2 == NULL);
while (!done1 || !done2) {
    if (!done2 && (done1 || p2->degree > p1->degree)) {
        insertNode(&result, p2->coefficient, p2->degree);
        if (p2->next == head2) done2 = 1;
        else p2 = p2->next;
    } else if (!done1 && (done2 || p1->degree > p2->degree)) {
        insertNode(&result, p1->coefficient, p1->degree);
        if (p1->next == head1) done1 = 1;
        else p1 = p1->next;
    } else {
        int sum = p1->coefficient + p2->coefficient;
        if (sum != 0) insertNode(&result, sum, p1->degree);
        if (p1->next == head1) done1 = 1;
        else p1 = p1->next;
        if (p2->next == head2) done2 = 1;
        else p2 = p2->next;
    }
}
return result;
}

int main() {
    Node* head1 = NULL;
    Node* head2 = NULL;
    int numTerms1, numTerms2;
    scanf("%d", &numTerms1);
    for (int i = 0; i < numTerms1; i++) {
        int coefficient, degree;
        scanf("%d %d", &coefficient, &degree);
        insertNode(&head1, coefficient, degree);
    }
    scanf("%d", &numTerms2);
    for (int i = 0; i < numTerms2; i++) {
        int coefficient, degree;
        scanf("%d %d", &coefficient, &degree);
        insertNode(&head2, coefficient, degree);
    }
    displayPolynomial(head1);
    displayPolynomial(head2);
    Node* result = addPolynomials(head1, head2);
    displayPolynomial(result);
    return 0;
}

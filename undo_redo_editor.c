// PROJECT: Undo-Redo Text Editor
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TEXT 1000

struct Node {
    char text[MAX_TEXT];
    struct Node *next;
};

struct Node *undoStack = NULL;
struct Node *redoStack = NULL;

void push(struct Node **top, const char text[]) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    strcpy(newNode->text, text);
    newNode->next = *top;
    *top = newNode;
}

int pop(struct Node **top, char result[]) {
    if (*top == NULL) {
        return 0;
    }

    struct Node *temp = *top;
    strcpy(result, temp->text);
    *top = temp->next;
    free(temp);

    return 1;
}

void clearStack(struct Node **top) {
    struct Node *temp;

    while (*top != NULL) {
        temp = *top;
        *top = (*top)->next;
        free(temp);
    }
}

void readLine(char text[], int size) {
    if (fgets(text, size, stdin) != NULL) {
        text[strcspn(text, "\n")] = '\0';
    } else {
        text[0] = '\0';
    }
}

void addText(char currentText[]) {
    char newText[MAX_TEXT];

    printf("Enter text to add: ");
    readLine(newText, MAX_TEXT);

    if (newText[0] == '\0') {
        printf("No text entered. Nothing changed.\n");
        return;
    }

    if (strlen(currentText) + strlen(newText) + 1 >= MAX_TEXT) {
        printf("Text limit reached. Cannot add more text.\n");
        return;
    }

    push(&undoStack, currentText);
    strcat(currentText, newText);
    clearStack(&redoStack);

    printf("Text added successfully.\n");
}

void deleteLastCharacter(char currentText[]) {
    int length = (int)strlen(currentText);

    if (length == 0) {
        printf("Text is already empty. Nothing to delete.\n");
        return;
    }

    push(&undoStack, currentText);
    currentText[length - 1] = '\0';
    clearStack(&redoStack);

    printf("Last character deleted successfully.\n");
}

void undo(char currentText[]) {
    char previousText[MAX_TEXT];

    if (undoStack == NULL) {
        printf("Nothing to undo!\n");
        return;
    }

    push(&redoStack, currentText);
    pop(&undoStack, previousText);
    strcpy(currentText, previousText);

    printf("Undo successful.\n");
}
void redo(char currentText[]) {
    char nextText[MAX_TEXT];

    if (redoStack == NULL) {
        printf("Nothing to redo!\n");
        return;
    }

    push(&undoStack, currentText);
    pop(&redoStack, nextText);
    strcpy(currentText, nextText);

    printf("Redo successful.\n");
}

void displayText(const char currentText[]) {
    printf("\n----- CURRENT TEXT -----\n");

    if (currentText[0] == '\0') {
        printf("(Empty)\n");
    } else {
        printf("%s\n", currentText);
    }

    printf("------------------------\n");
}

int main(void) {
    char currentText[MAX_TEXT] = "";
    char choiceText[20];
    int choice;

    while (1) {
        printf("\n===== UNDO-REDO TEXT EDITOR =====\n");
        printf("1. Add Text\n");
        printf("2. Delete Last Character\n");
        printf("3. Undo\n");
        printf("4. Redo\n");
        printf("5. Display Text\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        readLine(choiceText, sizeof(choiceText));
        choice = atoi(choiceText);

        switch (choice) {
            case 1:
                addText(currentText);
                break;

            case 2:
                deleteLastCharacter(currentText);
                break;

            case 3:
                undo(currentText);
                break;

            case 4:
                redo(currentText);
                break;

            case 5:
                displayText(currentText);
                break;

            case 6:
                clearStack(&undoStack);
                clearStack(&redoStack);
                printf("Thank you for using the Text Editor!\n");
                return 0;

            default:
                printf("Invalid choice! Please enter 1 to 6.\n");
        }
    }
}

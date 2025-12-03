#include <stdio.h>
#include <string.h>

struct Task {
    char name[100];
    int done;
};

struct Task tasks[100];
int count = 0;

void addTask() {
    printf("\nEnter task description: ");
    getchar(); // clear buffer
    fgets(tasks[count].name, sizeof(tasks[count].name), stdin);
    tasks[count].name[strcspn(tasks[count].name, "\n")] = 0; // remove newline
    tasks[count].done = 0;
    count++;
    printf("Task added successfully!\n");
}

void listTasks() {
    if(count == 0) {
        printf("\nNo tasks found.\n");
        return;
    }

    printf("\n--- Task List ---\n");
    for(int i = 0; i < count; i++) {
        printf("%d. [%c] %s\n", i+1, tasks[i].done ? 'X' : ' ', tasks[i].name);
    }
}

void markDone() {
    int taskNum;
    printf("\nEnter task number to mark as done: ");
    scanf("%d", &taskNum);

    if(taskNum > 0 && taskNum <= count) {
        tasks[taskNum-1].done = 1;
        printf("Task marked as done!\n");
    } else {
        printf("Invalid task number.\n");
    }
}

int main() {
    int choice;

    while(1) {
        printf("\n===== To-Do Task Manager =====\n");
        printf("1. Add Task\n");
        printf("2. List Tasks\n");
        printf("3. Mark Task as Done\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addTask(); break;
            case 2: listTasks(); break;
            case 3: markDone(); break;
            case 4:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

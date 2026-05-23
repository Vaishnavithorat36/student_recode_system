#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {

    struct Student s[100];
    int choice, i, n = 0;

    while(1) {

        printf("\n===== Student Record System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        if(choice == 1) {

            printf("\nEnter Roll Number: ");
            scanf("%d", &s[n].roll);

            printf("Enter Name: ");
            scanf("%s", s[n].name);

            printf("Enter Marks: ");
            scanf("%f", &s[n].marks);

            n++;

            printf("\nStudent Added Successfully!\n");
        }

        else if(choice == 2) {

            printf("\n--- Student Records ---\n");

            for(i = 0; i < n; i++) {

                printf("\nStudent %d\n", i + 1);
                printf("Roll Number: %d\n", s[i].roll);
                printf("Name: %s\n", s[i].name);
                printf("Marks: %.2f\n", s[i].marks);
            }
        }

        else if(choice == 3) {

            printf("\nProgram Ended\n");
            break;
        }

        else {
            printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
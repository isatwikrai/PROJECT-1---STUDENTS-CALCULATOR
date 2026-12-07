
#include <stdio.h>

#define SUBJECTS 5

int main() {
    char name[50];
    int rollNo;
    float marks[SUBJECTS];
    float total = 0, average;
    char grade;
    int i;

    printf("===== STUDENT MARKS CALCULATOR =====\n");

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter roll number: ");
    scanf("%d", &rollNo);

    // Input marks for 5 subjects
    for (i = 0; i < SUBJECTS; i++) {
        do {
            printf("Enter marks for subject %d (0-100): ", i + 1);
            scanf("%f", &marks[i]);

            if (marks[i] < 0 || marks[i] > 100) {
                printf("Invalid marks! Enter again.\n");
            }
        } while (marks[i] < 0 || marks[i] > 100);

        total += marks[i];
    }

    average = total / SUBJECTS;

    // Calculate grade
    if (average >= 90)
        grade = 'A';
    else if (average >= 80)
        grade = 'B';
    else if (average >= 70)
        grade = 'C';
    else if (average >= 60)
        grade = 'D';
    else
        grade = 'F';

    // Display report
    printf("\n========== MARKS REPORT ==========\n");
    printf("Student Name : %s\n", name);
    printf("Roll Number  : %d\n", rollNo);
    printf("----------------------------------\n");

    for (i = 0; i < SUBJECTS; i++) {
        printf("Subject %d    : %.2f\n", i + 1, marks[i]);
    }

    printf("----------------------------------\n");
    printf("Total Marks  : %.2f / 500\n", total);
    printf("Average      : %.2f%%\n", average);
    printf("Grade        : %c\n", grade);
    printf("==================================\n");

    return 0;
}

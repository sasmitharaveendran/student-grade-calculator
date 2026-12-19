#include <stdio.h>

int main()
{
    int marks[5];
    int total = 0;
    float average;
    int i;

    printf("STUDENT GRADE CALCULATOR\n");

    // Get marks for five subjects
    for(i = 0; i < 5; i++)
    {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if(marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks! Enter 0 to 100.\n");
            return 0;
        }

        total = total + marks[i];
    }

    // Calculate average
    average = total / 5.0;

    // Display results
    printf("\nTotal Marks = %d", total);
    printf("\nAverage = %.2f", average);

    // Calculate grade
    if(average >= 90)
        printf("\nGrade = A");
    else if(average >= 80)
        printf("\nGrade = B");
    else if(average >= 70)
        printf("\nGrade = C");
    else if(average >= 50)
        printf("\nGrade = D");
    else
        printf("\nGrade = F");

    // Pass or fail
    if(average >= 50)
        printf("\nResult = PASS");
    else
        printf("\nResult = FAIL");

    return 0;
}

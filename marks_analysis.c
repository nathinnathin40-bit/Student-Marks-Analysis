
#include <stdio.h>

int main()
{
    int marks[100];
    int n, i, choice;
    int total = 0, highest, lowest;
    int pass = 0, fail = 0;
    float average, percentage;

    // Get number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students!");
        return 0;
    }

    // Get student marks
    for (i = 0; i < n; i++)
    {
        do
        {
            printf("Enter Student %d Mark: ", i + 1);
            scanf("%d", &marks[i]);

            if (marks[i] < 0 || marks[i] > 100)
                printf("Invalid mark! Enter again.\n");

        } while (marks[i] < 0 || marks[i] > 100);
    }

    highest = marks[0];
    lowest = marks[0];

    // Analyse student marks
    for (i = 0; i < n; i++)
    {
        total = total + marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];

        if (marks[i] >= 40)
            pass++;
        else
            fail++;
    }

    average = (float)total / n;
    percentage = (float)pass / n * 100;

    // Menu-driven system
    do
    {
        printf("\n===== STUDENT MARKS ANALYSIS =====\n");
        printf("1. Display All Marks\n");
        printf("2. Total and Average\n");
        printf("3. Highest and Lowest Mark\n");
        printf("4. Pass and Fail Count\n");
        printf("5. Pass Percentage\n");
        printf("6. Display Complete Report\n");
        printf("7. Exit\n");

       printf("Enter your choice: ");
       fflush(stdout);
       scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                for (i = 0; i < n; i++)
                {
                    printf("Student %d: %d\n",
                           i + 1, marks[i]);
                }
                break;

            case 2:
                printf("Total Marks: %d\n", total);
                printf("Average Marks: %.2f\n", average);
                break;

            case 3:
                printf("Highest Mark: %d\n", highest);
                printf("Lowest Mark: %d\n", lowest);
                break;

            case 4:
                printf("Passed Students: %d\n", pass);
                printf("Failed Students: %d\n", fail);
                break;

            case 5:
                printf("Pass Percentage: %.2f%%\n",
                       percentage);
                break;

            case 6:
                printf("\n===== COMPLETE REPORT =====\n");
                printf("Total Students: %d\n", n);
                printf("Total Marks: %d\n", total);
                printf("Average Marks: %.2f\n", average);
                printf("Highest Mark: %d\n", highest);
                printf("Lowest Mark: %d\n", lowest);
                printf("Passed Students: %d\n", pass);
                printf("Failed Students: %d\n", fail);
                printf("Pass Percentage: %.2f%%\n",
                       percentage);
                break;

            case 7:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 7);

    return 0;
}

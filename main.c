#include <stdio.h>
#include <string.h>

int main()
{
    char subject[50], topic[100];
    int choice;

    printf("================================\n");
    printf("      AI STUDY NOTES MAKER\n");
    printf("================================\n");

    printf("\nEnter Subject Name: ");
    fgets(subject, sizeof(subject), stdin);

    printf("Enter Topic Name: ");
    fgets(topic, sizeof(topic), stdin);

    printf("\nSelect Your Requirement:\n");
    printf("1. Study Notes\n");
    printf("2. Short Notes\n");
    printf("3. Important Questions\n");
    printf("4. 2 Mark Questions\n");
    printf("5. 5 Mark Questions\n");
    printf("6. 10 Mark Questions\n");

    printf("\nEnter Your Choice: ");
    scanf("%d", &choice);

    printf("\n===== STUDY NOTES MAKER =====\n");
    printf("Subject: %s", subject);
    printf("Topic: %s", topic);

    switch(choice)
    {
        case 1:
            printf("\nStudy Notes Selected.");
            break;

        case 2:
            printf("\nShort Notes Selected.");
            break;

        case 3:
            printf("\nImportant Questions Selected.");
            break;

        case 4:
            printf("\n2 Mark Questions Selected.");
            break;

        case 5:
            printf("\n5 Mark Questions Selected.");
            break;

        case 6:
            printf("\n10 Mark Questions Selected.");
            break;

        default:
            printf("\nInvalid Choice!");
    }

    printf("\n\nThank You!");
    return 0;
}
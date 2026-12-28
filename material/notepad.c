
#include <stdio.h>
#include <string.h>

int main()
{
    char username[20];
    int password, received;

    // Confidentiality
    printf("\n--- Confidentiality ---\n");
    printf("Enter username: ");
    scanf("%19s", username);

    if(strcmp(username, "admin") == 0)
        printf("Access Granted\n");
    else
        printf("Access Denied\n");

    // Integrity
    printf("\n--- Integrity ---\n");
    printf("Enter data value: ");
    scanf("%d", &received);

    if(received == 1234)
        printf("Data is Intact\n");
    else
        printf("Data is Modified\n");

    // Availability
    printf("\n--- Availability ---\n");
    printf("Network Service is Available\n");

    return 0;
}

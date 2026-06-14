#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char password[100];

    char chars[] =
    "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    "abcdefghijklmnopqrstuvwxyz"
    "0123456789"
    "!@#$%^&*";

    int length, i;

    printf("===== PASSWORD GENERATOR =====\n");

    printf("Enter password length: ");
    scanf("%d", &length);

    srand(time(0));

    for(i = 0; i < length; i++)
    {
        int index = rand() % (sizeof(chars) - 1);

        password[i] = chars[index];
    }

    password[length] = '\0';

    printf("\nGenerated Password: %s\n", password);

    return 0;
}
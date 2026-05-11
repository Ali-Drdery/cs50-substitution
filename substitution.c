#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(int argc, string argv[])
{
    // check command-line argument
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    string key = argv[1];

    // key must contain 26 letters
    if (strlen(key) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    // check if all characters are letters
    // and make sure no repeated letters
    for (int i = 0; i < 26; i++)
    {
        if (!isalpha(key[i]))
        {
            printf("Key must only contain alphabetic characters.\n");
            return 1;
        }

        for (int j = i + 1; j < 26; j++)
        {
            if (tolower(key[i]) == tolower(key[j]))
            {
                printf("Key must not contain repeated characters.\n");
                return 1;
            }
        }
    }

    // get plaintext
    string text = get_string("plaintext: ");

    printf("ciphertext: ");

    // encrypt text
    for (int i = 0; i < strlen(text); i++)
    {
        if (isupper(text[i]))
        {
            int index = text[i] - 'A';
            printf("%c", toupper(key[index]));
        }
        else if (islower(text[i]))
        {
            int index = text[i] - 'a';
            printf("%c", tolower(key[index]));
        }
        else
        {
            printf("%c", text[i]);
        }
    }

    printf("\n");
}
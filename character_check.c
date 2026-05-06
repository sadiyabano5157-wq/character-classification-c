#include<stdio.h>

int main()
{
    char ch;

    printf("Enter a character:\n");
    scanf("%c", &ch);

    if(ch >= '0' && ch <= '9')
    {
        printf("Digit\n");
    }
    else if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        printf("Alphabet\n");
    }
    else
    {
        printf("Special Character\n");
    }

    return 0;
}

#include<stdio.h>
int main()
{
int a,b,c,d,e,i;


    int numbers[5];

    for (int i = 0; i < 5; i++)
        {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        }


    printf("\nYou entered:\n");
    for (int i = 0; i < 5; i++)
        {
        printf("%d ", numbers[i]);
        }

    return 0;
}

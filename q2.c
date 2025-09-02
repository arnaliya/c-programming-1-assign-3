#include<stdio.h>
int main()
{

    int numbers[10];

    for (int i = 0; i < 10; i++)
        {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        }



    printf("\nTrying to print 7th, 4th, and 9th elements:\n");

    if (6< 8)
       {
          printf("7th number: %d\n", numbers[6]);
       }
    else
        {
        printf("7th number: Not available (only 5 numbers entered)\n");
        }

    if (3 < 5)
{
            printf("4th number: %d\n", numbers[3]);
}
    else
        {
            printf("4th number: Not available\n");
        }


    if (8 < 10)
{
     printf("9th number: %d\n", numbers[8]);
}
    else
       {
            printf("9th number: Not available (only 5 numbers entered)\n");
       }

    return 0;
}

#include <stdio.h>

void get_positive_height(int *height);


int main(void)
{
    int h;
    int i;
    int j;
    int k;
    int m;

    get_positive_height(&h);  // pass the address of h

    for (i = 0; i < h; i++) /* this prints a new line each time the loop iterates*/
    {
        for (j = 0; j < h - i - 1; j++) /* this adds spaces to align the pyramid on the right like the below, j always initializes to 0 but works in reverse because of the condition j < h - i - 1*/
        {
            printf(" ");
        }
        for (k = 0; k <= i; k++) /* this prints a hash under the condition that k <= i meaning that the function iterates multiple times within the original for loop depending on the size of i THIS IS NESTING*/
        {
            printf("#");

            if (k == i)
            {
                printf("  ");
            }
        }
        for (m = 0; m <= i; m++) /* this prints hashes like the original without any other formatting making it so that the pyramid is reflected on the opposite side*/
        {
            printf("#");
        }
        printf("\n");
    }
}

void get_positive_height(int *height)
{
    do
    {   
        printf("Select the heigh of Mario's pyramid: ");
        scanf("%d", height);
        if (*height < 1 || *height > 8)
        {
        printf("Try again that number is invalid\n");
        }
    }
    while(*height < 1);
}
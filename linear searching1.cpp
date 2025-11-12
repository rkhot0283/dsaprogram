//Linear Searching Program 

#include <stdio.h>

int main()
{
    int i, n, key, a[10], flag = 0;

    printf("Program for Linear Search\n");
    printf("Enter number of elements in an array: ");
    scanf("%d", &n);

    printf("Enter elements in array:\n");
    for(i=0; i<n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Display elements in array:\n");
    for(i=0; i<n; i++)
        printf("a[%d] = %d\n", i, a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(i=0; i<n; i++)
    {
        if(a[i] == key)
        {
            flag = 1;
            break;  // stop when found
        }
    }

    if(flag == 1)
        printf("Key element is present at position %d\n", i+1);
    else
        printf("Key is absent\n");

    return 0;
}

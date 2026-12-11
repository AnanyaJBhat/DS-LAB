
#include <stdio.h>

#define MAX 100

int main()
{
    int HT[MAX];
    int n, m;
    int key, address;
    int i, j;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter size of hash table: ");
    scanf("%d", &m);


    for (i = 0; i < m; i++)
    {
        HT[i] = -1;
    }


    for (i = 0; i < n; i++)
    {
        printf("\nEnter 4-digit employee key: ");
        scanf("%d", &key);


        address = key % m;

        printf("Hash address = %d %% %d = %d\n",
               key, m, address);


        for (j = 0; j < m; j++)
        {
            int index = (address + j) % m;

            if (HT[index] == -1)
            {
                HT[index] = key;
                printf("Key %d inserted at location %d\n",
                       key, index);
                break;
            }
        }

        if (j == m)
        {
            printf("Hash table is full! Key %d cannot be inserted.\n",
                   key);
        }
    }


    printf("\nHash Table:\n");
    printf("---------------------\n");
    printf("Address\tKey\n");
    printf("---------------------\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%d\tEMPTY\n", i);
        else
            printf("%d\t%d\n", i, HT[i]);
    }

    return 0;
}

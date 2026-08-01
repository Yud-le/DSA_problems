 #include <stdio.h>

void swap(int* a, int* b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void interchangeSort(int a[], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if(a[j] < a[i]){
                swap(&a[i], &a[j]);
            }
        }
    }
}

int main()
{
    int ID;
    int a[100];
    int* pa = a;
    int count = 0;

    //Read file
    FILE* fpointer = fopen("input.txt", "r");
    if ((fpointer)==NULL)
    {
        printf("File error");
        return 1;
    }

    while(fscanf(fpointer, "%d", pa) == 1)
    {
        printf("%d ", *pa);
        pa++;
        count++;
    }
    fclose(fpointer);

    //Sort array
    pa = a;
    interchangeSort(pa, count);

    //write to a new file for sorted array
        FILE* fout = fopen("output.txt", "w");
    if ((fout)==NULL)
    {
        printf("File error");
        return 1;
    }

    pa = a;
    for (int i = 0; i < count; i++)
    {
        fprintf(fout, "%d ", *pa);
        pa++;
    } 

    fclose(fout);

    //print the array after sort
    pa = a;
    printf("\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", *pa);
        pa++;
    }

} 
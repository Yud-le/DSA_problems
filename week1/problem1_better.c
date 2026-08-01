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

int readfile(char* filename, int* arr)
{
    int count = 0;
    FILE* fpointer = fopen(filename, "r");
    if ((fpointer)==NULL)
    {
        printf("File error");
        return -1;
    }

    int* pa = arr;
    while(fscanf(fpointer, "%d", pa) == 1)
    {
        pa++;
        count++;
    }
    fclose(fpointer);
    return count;
}

void writefile(char* filename, int* arr, int n)
{
    FILE* fpointer = fopen(filename, "w");
    if ((fpointer)==NULL)
    {
        printf("File error");
        return;
    }

    int* pa = arr;
    for(int i = 0; i < n; i++)
    {
        fprintf(fpointer, "%d ", *pa);
        pa++;
    }
}

int main()
{
    int a[100];
    int count = 0;

    count = readfile("input.txt", a);    
    if(count == -1)
    {
        return 1;
    }

    interchangeSort(a, count);
    writefile("output.txt", a, count);
    for(int i = 0; i < count; i++)
    {
        printf("%d ", a[i]);
    }
}
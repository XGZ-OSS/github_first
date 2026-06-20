#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void putin(long long int *a, int *lo, long long int length)
{
    for (int i = 0; i < *lo; i++)
    {
        if (length == a[i])
        {
            printf("Already Exist\n");
            return ;
        }
    }
    int pos = *lo;
    for(int i = 0;i < *lo;i++)
    {
        if(a[i] > length)
        {
            pos = i;
            break;
        }
    }
    for(int i = *lo;i > pos;i--)
    {
        a[i] = a[i-1];
    }
    a[pos] = length;
    (*lo)++;
}

void out(long long int *a, int *lo, long long int length)
{
    if (*lo == 0)
    {
        printf("Empty\n");
        return ;
    }
    
    int del_pos = -1;
    int64_t min_diff = INT64_MAX;
    long long int del_length = 0;

    for (int i = 0; i < *lo; i++)
    {
        int64_t diff = llabs((int64_t)a[i] - length);
        if (diff == 0)
        {
            del_pos = i;
            del_length = a[i];
            min_diff = 0;
            break;
        }
        if(diff < min_diff)
        {
        min_diff = diff;
        del_pos = i;
        del_length = a[i];
        }
    }
    printf("%lld\n",del_length);
    for(int i = del_pos;i < *lo-1;i++)
    {
        a[i] = a[i+1];
    }
    (*lo)--;
}

int main()
{
    int m;
    scanf("%d", &m);
    int lo = 0;
    int *a = (int *)calloc(1000001, sizeof(int));
    for (int e = 0; e < m; e++)
    {
        int n;
        long long int length;
        scanf("%d %lld", &n, &length);
        if (n == 1)
        {
            putin(a, &lo,length);
        }
        else if (n == 2)
        {
            out(a, &lo, length);
        }
    }

    free(a);
    return 0;
}
//ios::sync_with_stdio(false);
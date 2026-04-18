/*
E. Lowest Number
time limit per test1 second
memory limit per test256 megabytes
Given a number N and an array A of N numbers. Print the lowest number and its position.

Note: if there are more than one answer print first one's position.

Input
First line contains a number N (2 ≤ N ≤ 1000) number of elements.

Second line contains N numbers (-105  ≤  Ai  ≤  105).

Output
Print the lowest number and its position (1-index).
*/

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];

    int i;

    i = 0;
    while (i < n)
    {
        scanf("%d", &a[i]);
        i++;
    }

    int low = a[0];
    int posi = 1;

    for (i = 0; i < n; i++)
    {
        if (a[i] < low)
        {
            low = a[i];
            posi = i + 1;
        }
    }
    printf("%d %d", low, posi);
    return 0;
}

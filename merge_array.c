#include <stdio.h>

int main()
{
    int a[5] = {12,17,10,5,15};
    int b[7] = {25,11,7,25,16,22,14};
    int c[12] = {0};
    int i=0, j=0;

    for(i=0;i<5;i++)
    {
        if(a[i] % 2 == 1){
        c[j] = a[i];}
        j++;
    }

    
    for(i=0;i<7;i++)
    {
        if(b[i]>15){
        c[j] = b[i];}
        j++;
    }

    for(i=0; i<12;i++)
    {
        printf("%3i", c[i]);
    }
    int t, y=0;
    printf("\n");
    int f[]={0};
    for(i=0; i<12;i++)
    {
        if(c[i]==25){
            printf("elemen 25 ada di index %i", i);
        }
    }
    int min = c[0];
    for (i=0; i<12;i++)
    {
        
        if (min>c[i]){
            min = c[i];
        }

    }
    printf("\nangka terkecil adalah %i", min);
    return 0;
}
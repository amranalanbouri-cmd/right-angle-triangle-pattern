#include <stdio.h>
#include <windows.h>
int main()
{
int rows = 0;
printf("enter a number: ");
scanf("%d", &rows);
int columns = rows;
printf("\n");
rows++;
char symbol = '@';
for(int i = 0;i < columns;i++)
{
    rows--;
    Sleep(1);
    for(int j = 0;j < rows;j++)
{
    printf(" %c", symbol);
}
printf("\n");
}



return 0;
}
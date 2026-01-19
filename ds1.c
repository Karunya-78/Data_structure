//program to implement list in arrays
#include<stdio.h>
#define MAX 50
//global declaration
int arr[MAX],num,pos,loop;
void insert()
{
    int n;
    printf("Enter the position:");
    scanf("%d",&pos);
    if(num==MAX)
    {
    printf("Array is full.Insertion is not possible.\n");
    }
    else if(pos<1 || pos > num+1)
    {
        printf("Invalid position.");
    }
    else
    {
    printf("Enter the element to be inserted:");
    scanf("%d",&n);
    for(loop=num;loop>=pos;loop--)
    {
        arr[loop]=arr[loop-1];
    }
    arr[pos-1]=n;
    num++;

    }
}
void deletep()
{
    printf("Enter the position to be deleted:");
    scanf("%d",&pos);
    if(pos<1 || pos > num+1)
    {
        printf("Invalid position.");
    }
    else{
        for(loop=pos-1;loop<num-1;loop++)
        {
            arr[loop]=arr[loop+1];
        }

    }
    num--;


}
void display()
{
    printf("The final array : ");
    for(loop=0;loop<num;loop++)
    {
        printf("%d ",arr[loop]);
    }
}
void search()
{
    int num1,found=0;
    printf("Enter the element to be searched:");
    scanf("%d",&num1);
    for(loop=0;loop<num;loop++)
    {
        if(arr[loop]==num1)
        {
        found=1;
        break;
        }
    }
    if(found)
        printf("Element is found at %d",loop);
    else
        printf("Element is not found ");
}

int main()
{
    int ch;
    printf("Enter the number of elements to be used:");
    scanf("%d",&num);
    printf("Enter the elements:");
    for(loop=0;loop<num;loop++)
    {
        scanf("%d",&arr[loop]);
    }
    do{
        printf("---MENU---");
        printf("\n1.Insert\n2.delete\n3.display\n4.Search\n5.exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);
        switch(ch)
        {
            case 1:
                insert();
                break;
            case 2:
                deletep();
                break;
            case 3:
                display();
                break;
            case 4:
                search();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice!");
        }
    }while(ch<=4);
}

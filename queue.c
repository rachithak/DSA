#include <stdio.h>
#define N 5

int q[N],f=-1,r=-1,x;

int main()
{
    int ch,i;
    while(1)
    {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                if((r+1)%N==f)
                    printf("Overflow");
                else
                {
                    printf("Enter element: ");
                    scanf("%d",&x);
                    if(f==-1) f=0;
                    r=(r+1)%N;
                    q[r]=x;
                }
                break;

            case 2:
                if(f==-1)
                    printf("Underflow");
                else
                {
                    printf("Deleted %d",q[f]);
                    if(f==r) f=r=-1;
                    else f=(f+1)%N;
                }
                break;

            case 3:
                if(f==-1) printf("Empty");
                else
                {
                    for(i=f;;i=(i+1)%N)
                    {
                        printf("%d ",q[i]);
                        if(i==r) break;
                    }
                }
                break;

            case 4: return 0;
            default: printf("Invalid choice");
        }
    }
}
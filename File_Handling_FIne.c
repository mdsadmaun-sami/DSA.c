#include<stdio.h>
#include<string.h>

int main()
{
    FILE *fp;
    int Student_ID,Book_ID,LateDays,Fine;
    int totalFine= 0;
    int maxFine= -1;
    char Student_name[30],HighestFineName[30];
    fp=fopen("library.txt","w");
    if(fp==NULL)
    {
        printf("File error!\n");
        return 1;
    }
    printf("Enter details of 5 students:\n");
    for(int i=1;i<=5;i++)
    {
        printf("\nStudent %d:\n",i);
        printf("Enter Student ID: ");
        scanf("%d",&Student_ID );

        printf("Enter Student Name: ");
        scanf("%29s",Student_name );

        printf("Enter Book ID: ");
        scanf("%d",&Book_ID );

        printf("Enter number of late days: ");
        scanf("%d",&LateDays );

        if(LateDays<=5)
        {
            Fine=LateDays*5;
        }
        else
        {
            Fine=LateDays*10;
        }

        fprintf(fp,"Student ID: %d\n",Student_ID);
        fprintf(fp,"Student Name: %s\n",Student_name);
        fprintf(fp,"Book ID: %d\n",Book_ID);
        fprintf(fp,"Number of Late Days: %d\n",LateDays);
        fprintf(fp,"Fine Amount: %d\n",Fine);

        totalFine+=Fine;
        if(Fine>maxFine)
        {
            maxFine=Fine;
            strcpy(HighestFineName,Student_name);
        }
    }
    fclose(fp);
    printf("Library records successfully saved.\n\n");
    printf("Student with maximum fine:\n");
    printf("Name: %s\n", HighestFineName);
    printf("Fine Amount: %d\n\n",maxFine);
    printf("Total Collected Fine: %d\n",totalFine);
    
    return 0;
}

#include<stdio.h>
struct Student
{
    char name[50];
    int age;
    float marks;
    int roll_no;
};
int main()
{
    struct Student s[5];
    int search_roll_no;
    for(int i=0;i<5;i++)
    {
        printf("Enter name of student %d: ",i+1);
        scanf("%s",s[i].name);
        printf("Enter age of student %d: ",i+1);
        scanf("%d",&s[i].age);
        printf("Enter marks of student %d: ",i+1);
        scanf("%f",&s[i].marks);
        printf("Enter roll number of student %d: ",i+1);
        scanf("%d",&s[i].roll_no);
    }
    for(int i=0;i<5;i++)
    {
        printf("\nStudent %d details:\n",i+1);
        printf("Name: %s\n",s[i].name);
        printf("Age: %d\n",s[i].age);
        printf("Marks: %.2f\n",s[i].marks);
        printf("Roll Number: %d\n",s[i].roll_no);
    }
    printf("\nEnter the roll number to search for the details of the student:");
    scanf("%d",&search_roll_no);
    for(int i=0;i<5;i++)
    {
        if(s[i].roll_no == search_roll_no)
        {
            printf("\nStudent details:\n");
            printf("Name: %s\n",s[i].name);
            printf("Age: %d\n",s[i].age);
            printf("Marks: %.2f\n",s[i].marks);
            printf("Roll Number: %d\n",s[i].roll_no);
            return 0;
        }
    }
    printf("\nStudent with roll number %d not found.\n",search_roll_no);
    return 0;
}
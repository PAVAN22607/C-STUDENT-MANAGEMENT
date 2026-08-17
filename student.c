#include<stdio.h>
struct Student
{
    char name[50];
    int age;
    float marks;
};
int main()
{
    struct Student s[5];
    for(int i=0;i<5;i++)
    {
        printf("Enter name of student %d: ",i+1);
        scanf("%s",s[i].name);
        printf("Enter age of student %d: ",i+1);
        scanf("%d",&s[i].age);
        printf("Enter marks of student %d: ",i+1);
        scanf("%f",&s[i].marks);
    }
    for(int i=0;i<5;i++)
    {
        printf("\nStudent %d details:\n",i+1);
        printf("Name: %s\n",s[i].name);
        printf("Age: %d\n",s[i].age);
        printf("Marks: %.2f\n",s[i].marks);
    }
    return 0;
}
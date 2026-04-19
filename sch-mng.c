#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#define MAX 100
int i=0;
struct stu{
    char fname[50];
    char lname[50];
    int roll;
    float cgpa;
    int cid[10];
};
struct stu s[MAX];
void add()
{ 
    
    printf("Enter the first name of the student: ");
    scanf("%s", s[i].fname);
    printf("Enter the last name of the student: ");
    scanf("%s", s[i].lname);
    printf("Enter the roll number of the student: ");
    scanf("%d", &s[i].roll);
    printf("Enter the CGPA of the student: ");
    scanf("%f", &s[i].cgpa);
    printf("Enter the course IDs of the student (up to 10, enter -1 to stop): ");
    for(int j=0; j<10; j++){
        int cid;
        scanf("%d", &cid);
        if(cid == -1) break;
        s[i].cid[j] = cid;
    }
}
void rl() {
    int x;
    printf("enter roll number");
    scanf("%d",&x);
    for(int j=0; j<10; j++)
    if(s[i].roll == x){
        printf("student name %s %s",s[i].fname,s[i].lname);
    }
}
void firname() {
    char n[50];
    printf("enter first name");
    scanf("%s",n);
    if(strcmp(s[i].fname,n)==0) {
        printf("student name %s %s",s[i].fname,s[i].lname);
        printf("student roll %d",s[i].roll);
        printf("student cgpa %f",s[i].cgpa);
    }
}
void findcid() {
    int y;
    printf("enter course id");
    scanf("%d",&y);
    for(int j=0; j<10; j++)
    if(s[i].cid[j] == y){
        printf("student name %s %s",s[i].fname,s[i].lname);
        printf("student roll %d",s[i].roll);
        printf("student cgpa %f",s[i].cgpa);
    }
}
int main() {
    int choice;
    while(1) {
        printf("CHOOSE AN OPTION:\n");
        printf("1. add student\n");
        printf("2. find student by roll number\n");
        printf("3. find student by first name\n");
        printf("4. find student by course ID\n");
        printf("5. exit\n");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
             add();
             break;
            case 2:
            rl();
            break;
            case 3:
            firname();
            break;
            case 4:
            findcid();
            break;
            case 5:
            exit(0);
            default:
            printf("Invalid option. Please try again.\n");

        }
    }
}
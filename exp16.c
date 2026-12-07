#include <stdio.h>
struct Student {
    int rollNo;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s;
    float total = 0, average 
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter name: ");
    scanf("%f", s.name);

    printf("Enter marks in 3 subjects: ");
    for (i = 0; i<3; i++){
        scanf("%f", &s.marks[i]);
    }
    
  average = total/3;
  
  printf("\n---Student Details---\n");
  printf("Roll number : %d\n",s.rollNo);
  printf("Name  :%s\n", s.name);
  printf("Marks  :%2.f,%2.f,%2.f\n", s.marks[0],s.marks[1],s.marks[2]);
  printf("Total Marks: %2.f\n, total");
  printf("Average  :%2.f\n, average");

  return 0;
}


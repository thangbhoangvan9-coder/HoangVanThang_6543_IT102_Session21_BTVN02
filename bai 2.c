#include <stdio.h>

struct student {
	char name[50];
	int age;
	float grade;
};

int main(){
	struct student student1;
	
	sprintf(student1.name, "Nguyen Van A");
	student1.age = 100;
	student1.grade = 8.9;
	
	printf("Thong tin hoc sinh\n");
	printf("Ho va ten : %s\n", student1.name);
	printf("Tuoi : %d\n", student1.age);
	printf("diem trung binh: %.2f", student1.grade);
	
	return 0;
}
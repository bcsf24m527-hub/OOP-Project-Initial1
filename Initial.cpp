#include <iostream>
#include <fstream>
using namespace std;
//Global Variables
int studentCount = 0;
// int *classNumber;
int *studentsID;//Roll Number
string *names;
float **marks;
float *totalMarks;
float *percentage;
bool** attendance;   // 1 = present, 0 = absent
int* totalPresent;
float* attendancePercentage;
int* Subjects;    
int totalDays = 30;
//Functions
void addStudent(){
    string studentName;
    // int Sclass;
    cout<<"Enter Name: ";
    getline(cin,studentName);
    // cout<<"Enter Class: ";
    // cin>>Sclass;
    int i;
    string*  temp1 = new string [studentCount+1];
    // int* temp2 = new int [studentCount+1];
    int *temp3 = new int[studentCount+1];
    for(i = 0; i < studentCount; i++){
        temp1[i] = names[i];
        // temp2[i] = classNumber[i];
        temp3[i] = studentsID[i];
    } 
    temp1[i] = studentName;
    // temp2[i] = Sclass;
    temp3[i] = ++studentCount;
    delete []names;
    // delete []classNumber;
    delete []studentsID;
    names = temp1;
    // classNumber = temp2;
    studentsID = temp3;
}
void showallStudents(){
    cout<<"Ids\tNames\t\tClass\n";
    for(int i = 0; i < studentCount; i++){
        cout<<studentsID[i]<<'\t'<<names[i]<<'\t'<<classNumber[i]<<'\n';
    }
}
int main(){
    addStudent();
    addStudent();
    showallStudents();
    return 0;
}
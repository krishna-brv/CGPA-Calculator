#include<bits/stdc++.h>
using namespace std;

class Subject{
    int credit,grade_point;
    public:
    Subject(int credit,int gp){
        this->credit=credit;
        grade_point=gp;
    }
    int getCredit(){
        return credit;
    }
    int getGradePoint(){
        return grade_point;
    }
};
class Semester{
    public:
    vector<Subject> subs;
    int totalCredits;
    Semester(){
        cout<<"Enter the total Number of credits for this semester:"<<endl;
        cin>>totalCredits;
    }
    void addSub(){
        int c,gp;
        cout<<"Enter the number of credits for subject: ";
        cin>>c;
        cout<<"How many grade points did you obtain-- ";
        cin>>gp;
        subs.push_back(Subject(c,gp));
    } 
    float calculateSGPA(){
        int tot_cre=0;
        for(int i=0;i<subs.size();i++){
            tot_cre+=subs[i].getCredit()*subs[i].getGradePoint();
        }
        return (float)tot_cre/totalCredits;
    }
};
class Student{
    public:
    float old_cgpa;
    int old_credits;
    Semester &curr_sem;
    int no_of_subjects;

    Student(Semester &s):curr_sem(s){
        cout<<"Enter your Old CGPA -";
        cin>>old_cgpa;
        cout<<"Enter your Old Credits -";
        cin>>old_credits;
        cout<<"Enter the total number of subjects for this semester -";
        cin>>no_of_subjects;
    }
    void addSubs(){
        for(int i=0;i<no_of_subjects;i++){
            curr_sem.addSub();
        }
    }
    float newCgpa(){
        float new_sgpa=curr_sem.calculateSGPA();
        float oldcre=old_cgpa*old_credits;
        float newcre=new_sgpa*curr_sem.totalCredits;
        float cgpa=(oldcre+newcre)/(old_credits+curr_sem.totalCredits);
        return cgpa;
    }
    void report(){
        cout<<endl<<endl;
        cout<<"Your previous CGPA is: "<<old_cgpa<<endl;;
        cout<<"Your SGPA for this semester is :"<<curr_sem.calculateSGPA()<<endl;
        cout<<"Your current CGPA is: "<<newCgpa()<<endl;
    }
};

int main(){
    Semester sem;
    Student s(sem);
    s.addSubs();
    s.report();

    return 0;
}
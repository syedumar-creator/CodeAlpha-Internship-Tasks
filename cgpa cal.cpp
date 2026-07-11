#include <iostream>
#include <vector>
using namespace std;
double gradePoints(string grade){
    if (grade == "a") return 4.0;
    if (grade == "b") return 3.0;
    if (grade == "c") return 2.0;
    if (grade == "d") return 1.0;
    return 0.0;
}
int main(void){
    int n;
    cout<<"Enter number of courses: ";
    cin>>n;
    double totalPoints=0;
    int totalCredits=0;
    vector<int>c(n);
    vector<string>g(n);
    for(int i=0;i<n;i++){
        cout<<"Course "<<i+1<<endl;
        cout<<"Enter credit hours: ";
        cin>>c[i];
        cout<<"Enter Grades: ";
        cin>>g[i];
        totalCredits+=c[i];
        totalPoints+=gradePoints(g[i])*c[i];
    }
    double CGPA=(totalCredits==0)?0 : totalPoints/totalCredits;
    cout<<"CGPA: "<<CGPA<<endl;
    cout<<"Total Credits: "<<totalCredits;
}
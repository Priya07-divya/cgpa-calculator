# include <iostream>
using namespace std ;
int main(){
    int n;
    float CGPA, credit, grade, totalgradepoints=0,totalcredits=0, gradepoints;
    cout << "Enter Total courses :";
    cin>> n ;
    for(int i=0 ;i<n; i++)
    {
    cout <<"Enter grade";
    cin>> grade;

    cout<< "Enter credit";
    cin >> credit;
    }
         gradepoints = grade * credit;
         totalcredits = totalcredits +credit;
         totalgradepoints = totalgradepoints + gradepoints; 
        
         if (totalcredits>0)
         {
         CGPA= (totalgradepoints/totalcredits);
         cout <<"\nTotal credits:"<< totalcredits;
         cout<<"\nTotal gradepoints:"<<totalgradepoints;
         cout<<"\nSemesterGPA :" << CGPA <<endl;
         }
        
         else
         {
            cout<<"Invalid credithours!";
         }
        


}

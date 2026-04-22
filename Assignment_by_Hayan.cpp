#include<iostream> // header file for Input/Output functions
#include<fstream> // header file for file handling functions
using namespace std;
void inputarray(int num[],int size){ // function for input array values
    cout<<"Enter array values below\n";
    for(int i=0;i<size;i++)
    {
        cin>>num[i];
    }
    cout<<"Values Added Successfully"<<endl;
}
void outputarray(int num[],int size){  // function for display array values
    cout<<"Array elements are"<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<num[i]<<" ";
    }
    cout<<endl;
}
int sum_of_array(int num[],int size){  // function for sum of the array elements 
    int sum = 0; 
    for(int i=0;i<size;i++)
    {
        sum += num[i];
    }
    return sum;
}
void writetofile(int num[],int size){ // function for creating file and writing on it
    ofstream Myfile("Data-Of-Array.txt");
    for(int i=0;i<size;i++){
        Myfile<<num[i];
    }
    Myfile.close();
}
void readfromfile(int num[],int size){ // function for reading/fetching file's data
    string s;
    ifstream Use("Data-Of-Array.txt");
    for(int i=0;i<size;i++){
        Use>>num[i];
    }
    Use.close(); 
    cout<<endl;
    outputarray(num,10);
}
main()
{
    int num[10]; // array declaration

    inputarray(num,10); // calling function
    outputarray(num,10); // calling function
    cout<<sum_of_array(num,10); // calling function
    writetofile(num,10);
    readfromfile(num,10);
}
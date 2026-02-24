#include<iostream>
#include<cstdlib>
using namespace std;

int main(int argc,char *argv[]){
    double sum = 0;
    if(argc == 1){
        cout << "Please input numbers to find average.";
    }else{
        for(int i = 0;i<argc-1;i++){
            sum += atof(argv[1+i]);
        }
        cout << "---------------------------------" << endl;
        cout << "Average of " << argc-1 << " numbers = " << sum/(argc-1) << endl;
        cout << "---------------------------------" << endl;
    }
    return 0;
}

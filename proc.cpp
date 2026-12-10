#include<iostream>
#include<unistd.h>
using namespace std;
int main() {
    // // pid_t pid=fork();
    // // if(pid<0) {
    // //     cout<<"fork error"<<endl;
    // // } else if(pid==0) {
    // //     while(1) {
    // //         cout<<pid<<"child process"<<endl;
    // //         sleep(1);
    // //     }
    // // } else {
    // //     while(1) {
    // //         cout<<pid<<"parent process"<<endl;
    // //         sleep(1);
    // //     }
    // // }
    // int x=0;
    // cin>>x;
    //观察僵尸进程
    // pid_t pid=fork(); 
    // if(pid<0) {
    //     cout<<"fork error"<<endl;
    // } else if(pid==0) {
    //     int n=5;
    //     while(n--){
    //         sleep(1);
    //         cout<<pid<<"child process"<<endl;
    //     }
    // } else {
    //     while(1) {
    //         sleep(1);
    //         cout<<pid<<"parent process"<<endl;
    //     }
    // }
    //观察孤儿进程
    pid_t pid=fork();
    if(pid<0) {
        cout<<"fork error"<<endl;
    } 
    else if(pid==0) {
        while(1) {
            cout<<pid<<"child process:"<<pid<<endl;
            sleep(1);
        }
    }
     else {
        cout<<pid<<"parent process:"<<pid<<endl; 
    }
    return 0;
}
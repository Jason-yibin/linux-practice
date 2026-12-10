#include<iostream>
#include<unistd.h>

using namespace std;
int main(int argc, char *argv[], char *envp[]) {
    // for(int i=0; i<argc; i++) {
    //     cout<<argv[i]<<endl;
    // }
    // for(int i=1; i<argc; i++) {
    //     if(argv[i][0]=='-') {
    //         cout<<"option: "<<argv[i]<<endl;
    //     } else {
    //         cout<<"argument: "<<argv[i]<<endl;
    //     }
    // }
    // if (argc < 2) {
    // cout << "请输入选项，例如 -ab\n";
    // return 1;
    // }
    // for(int i=1; i<argc; i++) {
    //     if(argv[i][0]!='-' || argv[i][1]=='\0') {
    //         cout<<"参数错误"<<endl;
    //         return 1;
    //     }
    //     for(int j=1; argv[i][j]!='\0'; j++) {
    //         switch(argv[i][j]) {
    //             case 'a':
    //                 cout<<"选项 a"<<endl;
    //                 break;
    //             case 'b':
    //                 cout<<"选项 b"<<endl;
    //                 break;
    //             default:
    //                 cout<<"未知选项: "<<argv[i][j]<<endl;
    //                 return 1;
    // }
    //     }
    // }
    // for(int i=0; envp[i]!=nullptr; i++) {
    //     cout<<envp[i]<<endl;
    //}
    pid_t pid=fork();
    if(pid<0) {
        cout<<"fork error"<<endl;
    } else if(pid==0) {
        while(1) {
            cout<<pid<<"child process:"<<pid<<endl;
            sleep(1);
        }
    } else {
        while(1) {
            cout<<pid<<"parent process:"<<pid<<endl;
            sleep(1);
        }
    }
    return 0;
}
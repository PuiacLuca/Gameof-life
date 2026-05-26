#include <iostream>
#include <cstring>
#include <chrono>
#include <thread>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin ("grid.txt");
    int v[102][102]={0},vc[102][102],c,x,y,n,k,dx,dy;
    n=102;
    k=50;
    y=1;
while(y<n-1){
    x=1;
    while(x<n-1){
        fin>>v[x][y];
        x=x+1;
    }
    y=y+1;
}

    cout<<"\033[s\033[34m";
    this_thread::sleep_for(chrono::milliseconds(3000));
    while(k>0){
    memcpy(vc,v,sizeof(v));
    y=1;
    while(y<n-1){
            x=1;
            while(x<n-1){
                c = 0;

            for(dx=-1; dx <= 1;dx++){
                for(dy=-1; dy <=1; dy++){
                    if(!(dx==0&&dy==0)&&vc[x+dx][y+dy]==1)c++;
                }
            }
                if(vc[x][y]==0){
                if(c==3){
                    v[x][y]=1;
                }
                }else{
                if(c<2){
                    v[x][y]=0;
                }else{
                if(c>3){
                    v[x][y]=0;
                }
                }
                }
                if(v[x][y]==1){
                    cout<<"\033[42m";
                }else{
                      cout<<"\033[47m";
                    }
                cout<<"   ";
                x=x+1;
            }
            cout<<endl;
            y=y+1;
    }
    this_thread::sleep_for(chrono::milliseconds(10));
    cout<<"\033[u";
    k=k-1;
    }
    cout<<"\033[0m";
    fin.close();
}

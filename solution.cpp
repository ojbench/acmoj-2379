#include<iostream>
#include<string>
#include<vector>
#include<stack>
#include<cstdlib>
#include<cstring>
#include<cmath>
#include<algorithm>
using namespace std;
typedef long long ll;

int n,m;
bool c[122][122];
int a[122][122];
int ax[4]={0,0,1,-1};
int ay[4]={1,-1,0,0};
int bx[8]={1,-1,1,-1,2,-2,0,0};
int by[8]={1,1,-1,-1,0,0,2,-2};
bool vaild(int x,int y){
    if(x<0||y<0||x>=3*n||y>=3*m)return 0;
    return c[x][y];
}
int main(){
    ios::sync_with_stdio(0);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[3*i+1][3*j+1];
            c[3*i+1][3*j+1]=1;
        }
    }
    for(int i=0;i<3*n;i++){
        for(int j=0;j<3*m;j++){
            if(c[i][j]){
                continue;
            }
            int acount=0,asum=0,bcount=0,bsum=0;
            for(int k=0;k<4;k++){
                int px=i+ax[k],py=j+ay[k];
                if(vaild(px,py)){
                    acount++;
                    asum+=a[px][py];
                }
            }
            for(int k=0;k<8;k++){
                int px=i+bx[k],py=j+by[k];
                if(vaild(px,py)){
                    bcount++;
                    bsum+=a[px][py];
                }
            }
            if(acount==0){
                a[i][j]=double(bsum)/double(bcount);
            }
            else if(bcount==0){
                a[i][j]=double(asum)/double(acount);
            }
            else{
                a[i][j]=0.8*double(asum)/double(acount)+0.2*double(bsum)/double(bcount);
            }
        }
    }
    for(int i=0;i<3*n;i++){
        for(int j=0;j<3*m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
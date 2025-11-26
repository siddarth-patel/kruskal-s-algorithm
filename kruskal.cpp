#include<iostream>
using namespace std;
int main(){
int n,e;
cout<<"enter number of vertices";
cin>>n;
cout<<"enter number of edges(already sorted) ";
cin>>e;
int u[100],v[100],w[100];
cout<<"enter edges in ascending  order";
for(int i=0;i<eS;i++){
cin>>u[i]>>v[i]>>w[i];
}

int comp[100];
for(int i=0;i<n;i++)
comp[i]=i;
int mstweight=0,count=0;
cout<<"edges selected for MST";

for(int i=0;i<e&&count<n-1;i++){
int a=u[i];
int b=v[i];

if(comp[a]!=comp[b]){
cout<<a<<""<<b<<"(weight"<<w[i]<<")"<<endl;
mstweight+=w[i];
count++;
int oldc=comp[b];
int newc=comp[a];
for(int k=0;k<n;k++){
if(comp[k]==oldc)
comp[k]=newc;


}
}
}

cout<<"\nTotal weight="<<mstweight;
return 0;

}

#include <stdio.h>
int main(){
    int n;scanf("%d",&n);
    int a[n][n],s=0;
    for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);
    for(int i=0;i<n;i++){
        s+=a[i][i];
        if(i!=n-1-i)s+=a[i][n-1-i];
    }
    printf("%d\n",s);
    return 0;
}
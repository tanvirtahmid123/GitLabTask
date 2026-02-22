#include <iostream>

using namespace std;

int LCS(string X, string Y)
 {
    int m = X.size(), n = Y.size();

    int o [m+1][n+1];

    for(int i=0;i<=m;i++) {

    for(int j=0;j<=n;j++) {

    if(i==0 || j==0) o[i][j] = 0;

        else if(X[i-1] == Y[j-1]) o[i][j] = 1 + o[i-1][j-1];

        else o[i][j] = max(o[i-1][j], o[i][j-1]);
        }
    }
        return o[m][n];
}

int main() {

    string X, Y;

    cout << " first string: ";

    cin >> X;

    cout << " second string: ";

    cin >> Y;

    cout << " LCS: " << LCS(X, Y) << endl;

    return 0;
}

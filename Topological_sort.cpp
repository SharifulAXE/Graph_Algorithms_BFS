/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

Author: Md. Shariful Islam Sijan
*/

#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define ip(x) for(auto &it : x) cin >> it
#define all(x) x.begin(),x.end()

void solve() {

    // Code Here
 
 

/*
    Kahn's Algorithm - Topological Sort (BFS)
    Works only for DAG (Directed Acyclic Graph)
*/

 
    int n, m;
    cin >> n >> m;

    vi a[n+1];
    vector<int> indeg(n + 1, 0);

    // input edges u -> v
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        a[u].push_back(v);
        indeg[v]++;
    }

    queue<int> q;

    // step 1: push all 0 indegree nodes

    for (int i = 1; i <= n; i++)
    {
        if (indeg[i] == 0)
            q.push(i);
    }

    vector<int> topo;

    // step 2: BFS
    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        topo.push_back(u);

        for (auto v : a[u])
        {
            indeg[v]--;

            if (indeg[v] == 0)
                q.push(v);
        }
    }

    // step 3: cycle check
    
    if ((int)topo.size() != n)
    {
        cout << "Graph has cycle, Topo not possible\n";
    }
    else
    {
        for (auto x : topo)
            cout << x << " ";
        cout << "\n";
    }

    

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    cin >> tc;
    while(tc--){
        solve();
    }
}

/**
░█████╗░░░░░░░░░░░░░░░
██╔══██╗░░██╗░░░░██╗░░
██║░░╚═╝██████╗██████╗
██║░░██╗╚═██╔═╝╚═██╔═╝
╚█████╔╝░░╚═╝░░░░╚═╝░░
░╚════╝░░░░░░░░░░░░░░░
**/
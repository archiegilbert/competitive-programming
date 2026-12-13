#include <queue>
#include <vector>
using namespace std;
int bfs(vector<vector<int>>& g, pair<int,int> s, pair<int,int> t) {
    int n = g.size(), m = g[0].size();
    vector<vector<int>> d(n, vector<int>(m, -1));
    queue<pair<int,int>> q;
    d[s.first][s.second] = 0; q.push(s);
    int dx[] = {1,-1,0,0}, dy[] = {0,0,1,-1};
    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();
        for (int i = 0; i < 4; i++) {
            int nx = x+dx[i], ny = y+dy[i];
            if (nx>=0 && nx<n && ny>=0 && ny<m && g[nx][ny]==0 && d[nx][ny]==-1) {
                d[nx][ny] = d[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }
    return d[t.first][t.second];
}

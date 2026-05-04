#include <bits/stdc++.h>
using namespace std;

void bfs(int N, int *rep) {

	int X, Y, AUX;

	map<int, set<int>>mat;
	set<int>vet;
	queue<int>passar;

	for(int i=0; i<N; i++) {

		cin >> X >> Y;

		mat[X].insert(Y);
		mat[Y].insert(X);
		vet.insert(X);
		vet.insert(Y);

	}
    
    cin >> X >> Y;
    
    while(X || Y){
        
        set<int>sobra(vet);
        passar.push(X);
        vector<int>dist(1e5, -1);
        dist[X]=0;
        sobra.erase(X);
        
        while(!passar.empty()){
            
            AUX = passar.front(); passar.pop();
            
            if(dist[AUX]<Y){
                
                for(int i : mat[AUX]){
                    
                    if(dist[i]==-1){
                        
                        passar.push(i);
                        sobra.erase(i);
                        dist[i]=dist[AUX]+1;
                        
                    }
                    
                }
                
            }
            
        }
        
        cout << "Case " << *rep << ": " << sobra.size() << " nodes not reachable from node " << X << " with TTL = " << Y << ".\n";
        (*rep)++;
        cin >> X >> Y;

    }

}

int main()
{

	int N, rep=1;

	cin >> N;

	while(N) {

		bfs(N, &rep);

		cin >> N;

	}

	return 0;

}

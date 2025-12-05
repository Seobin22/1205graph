#include <stdio.h>
struct node {
	int data;
	struct node* next;
};
struct node* graph;
void dfs(int v) {
	//깊이우선 탐색
	//프로그램 6.1
	nodePointer w;
	visited[v] = TRUE;
	printf("%5d",v);
	for (w = graph[v]; w; w = w->link) {
		if (!visited{ w->vertex })dfs(w->vertex);
	}
}
void bfs(int v) {
	//너비우선 탐색
	//프로그램 6.2
	nodePointer w;
	front = rear = NULL;
	printf("%5d", v);
	visited[v] = TRUE;
	addq(v);
	while (front) {
	
		v = deleteq();
		for (w = graph[v]; w; w = w->link) {
			if (!visited[w->vertex]) {
				printf("%5d", w->vertex);
				addq(w->vertex);
				visited[w->vertex] = TRUE;
				
			}
		}
	}

}

int main() {
	int input[][2] = { {0,2}, {0,1}, {2,5}, {5,4}, {3,4},{2,3} };

	return 0;
}
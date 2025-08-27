#include <iostream>
#include <vector>
#include <list>

using Vertex = unsigned int;
using uint = unsigned int;

class GraphAl{
private:
	uint num_vertices;
	uint num_edges;
	std::list<Vertex> adj[];
public:
	GraphAl(uint num_vertices):
		num_vertices(num_vertices),
		num_edges(0),
		adj = new std::list<Vertex>[num_vertices]
		{}
	~GraphAl();
	void add_edge(Vertex u, Vertex v);
	void remove_edge(Vertex u, Vertex v);
	std::list<Vertex> get_adj(Vertex u);

};

void GarphAl::add_edge(Vertex u, Vertex v) {

}
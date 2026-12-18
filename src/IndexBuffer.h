#pragma once

#include "Renderer.h"

class IndexBuffer {
private:
	unsigned int m_Renderer_id;
	int m_Count;
public:

	IndexBuffer(const unsigned int* vertices, const int count);
	~IndexBuffer();

	unsigned int get_id() const;
	int getCount() const;

	void bind() const;
	void unbind() const;

};
#ifndef MAKO_POOL_BUFFER_H
#define MAKO_POOL_BUFFER_H

#include <cairo/cairo.h>
#include <pango/pangocairo.h>
#include <stdint.h>
#include <wayland-client.h>

struct mako_surface;

struct pool_buffer {
	struct wl_buffer *buffer;
	cairo_surface_t *surface;
	cairo_t *cairo;
	PangoContext *pango;
	uint32_t width, height;
	void *data;
	size_t size;
	struct mako_surface *attached_to;
};

struct pool_buffer *get_next_buffer(struct mako_surface *surface,
		uint32_t width, uint32_t height);
void finish_buffer(struct pool_buffer *buffer);

#endif

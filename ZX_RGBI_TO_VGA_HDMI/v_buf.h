#ifndef VBUF_H
#define VBUF_H

// HDMI/DVI gigascreen blend. With x3 buffering on, each pixel is
// (RGB(current frame) + RGB(previous frame)) / 2.
// Ignored by VGA output.
extern volatile bool noflicker_mode;

void *get_v_buf_out();
void *get_v_buf_in();
// Previous frame held for noflicker, or NULL if blend should be skipped.
void *get_v_buf_prev();
void set_v_buf_buffering_mode(bool);

void draw_welcome_screen(video_mode_t video_mode);
void draw_welcome_screen_h(video_mode_t video_mode);

void clear_video_buffers();

#endif
/* SPDX-License-Identifier: LGPL-2.1-or-later
 * Copyright (c) 2026 The Blueberry Pie OS Authors
 */

#include "config.h"

#include "gdkglcontextprivate.h"
#include "gdkgltextureprivate.h"
#include "gdkcairo.h"
#include "gdksurface.h"

#include <glib/gi18n-lib.h>

struct _GdkGLTexture {
  GdkTexture parent_instance;
};

struct _GdkGLTextureClass {
  GdkTextureClass parent_class;
};

G_DEFINE_QUARK (gdk-gl-error-quark, gdk_gl_error)

G_DEFINE_ABSTRACT_TYPE (GdkGLContext, gdk_gl_context, GDK_TYPE_DRAW_CONTEXT)

G_DEFINE_TYPE (GdkGLTexture, gdk_gl_texture, GDK_TYPE_TEXTURE)

static void
gdk_gl_context_class_init (GdkGLContextClass *klass)
{
}

static void
gdk_gl_context_init (GdkGLContext *self)
{
}

static void
gdk_gl_texture_class_init (GdkGLTextureClass *klass)
{
}

static void
gdk_gl_texture_init (GdkGLTexture *self)
{
}

GdkDisplay *
gdk_gl_context_get_display (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), NULL);
  return NULL;
}

GdkSurface *
gdk_gl_context_get_surface (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), NULL);
  return NULL;
}

GdkGLContext *
gdk_gl_context_get_shared_context (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), NULL);
  return NULL;
}

void
gdk_gl_context_get_version (GdkGLContext *context,
                            int          *major,
                            int          *minor)
{
  if (major != NULL)
    *major = 0;
  if (minor != NULL)
    *minor = 0;
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

gboolean
gdk_gl_context_is_legacy (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), FALSE);
  return FALSE;
}

gboolean
gdk_gl_context_is_shared (GdkGLContext *self,
                          GdkGLContext *other)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (self), FALSE);
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (other), FALSE);
  return FALSE;
}

void
gdk_gl_context_set_required_version (GdkGLContext *context,
                                     int           major,
                                     int           minor)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

void
gdk_gl_context_get_required_version (GdkGLContext *context,
                                     int          *major,
                                     int          *minor)
{
  if (major != NULL)
    *major = 0;
  if (minor != NULL)
    *minor = 0;
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

void
gdk_gl_context_set_debug_enabled (GdkGLContext *context,
                                  gboolean      enabled)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

gboolean
gdk_gl_context_get_debug_enabled (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), FALSE);
  return FALSE;
}

void
gdk_gl_context_set_forward_compatible (GdkGLContext *context,
                                       gboolean      compatible)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

gboolean
gdk_gl_context_get_forward_compatible (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), FALSE);
  return FALSE;
}

void
gdk_gl_context_set_allowed_apis (GdkGLContext *self,
                                 GdkGLAPI      apis)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (self));
}

GdkGLAPI
gdk_gl_context_get_allowed_apis (GdkGLContext *self)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (self), 0);
  return 0;
}

GdkGLAPI
gdk_gl_context_get_api (GdkGLContext *self)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (self), 0);
  return 0;
}

void
gdk_gl_context_set_use_es (GdkGLContext *context,
                           int           use_es)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

gboolean
gdk_gl_context_get_use_es (GdkGLContext *context)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), FALSE);
  return FALSE;
}

gboolean
gdk_gl_context_realize (GdkGLContext  *context,
                        GError       **error)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), FALSE);
  g_set_error_literal (error, GDK_GL_ERROR, GDK_GL_ERROR_NOT_AVAILABLE,
                       _("OpenGL support disabled during GTK build"));
  return FALSE;
}

void
gdk_gl_context_make_current (GdkGLContext *context)
{
  g_return_if_fail (GDK_IS_GL_CONTEXT (context));
}

GdkGLContext *
gdk_gl_context_get_current (void)
{
  return NULL;
}

void
gdk_gl_context_clear_current (void)
{
}

GdkTexture *
gdk_gl_texture_new (GdkGLContext   *context,
                    guint           id,
                    int             width,
                    int             height,
                    GDestroyNotify  destroy,
                    gpointer        data)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (context), NULL);
  return NULL;
}

void
gdk_gl_texture_release (GdkGLTexture *self)
{
  g_return_if_fail (GDK_IS_GL_TEXTURE (self));
}

GdkTexture *
gdk_gl_texture_new_from_builder (GdkGLTextureBuilder *builder,
                                 GDestroyNotify       destroy,
                                 gpointer             data)
{
  g_return_val_if_fail (GDK_IS_GL_CONTEXT (gdk_gl_texture_builder_get_context (builder)), NULL);
  return NULL;
}

void
gdk_cairo_draw_from_gl (cairo_t    *cr,
                        GdkSurface *surface,
                        int         source,
                        int         source_type,
                        int         buffer_scale,
                        int         x,
                        int         y,
                        int         width,
                        int         height)
{
  g_return_if_fail (GDK_IS_SURFACE (surface));
  g_warning ("gdk_cairo_draw_from_gl failed - OpenGL support disabled during GTK build");
}

GdkGLContext *
gdk_gl_context_new (GdkDisplay *display,
                    GdkSurface *surface,
                    gboolean    surface_attached)
{
  g_return_val_if_reached (NULL);
}

/* ------------------------------------------------------------------
 * GEM - Graphics Environment for Multimedia
 *
 * SPDX-FileCopyrightText: © 2002, IOhannes m zmölnig and the GEM contributors
 * SPDX-License-Identifier: GPL-2.0-or-later
 *
 * this file has been generated...
 * ------------------------------------------------------------------
 */

#ifndef _INCLUDE__GEM_OPENGL_GEMGLTEXIMAGE2D_H_
#define _INCLUDE__GEM_OPENGL_GEMGLTEXIMAGE2D_H_

#include "Base/GemGLBase.h"

/*
 CLASS
        GEMglTexImage2D
 KEYWORDS
        openGL  1
 DESCRIPTION
        wrapper for the openGL-function
        "glTexImage2D( GLenum target, GLint level, GLint internalFormat, GLsizei width, GLsizei height, GLint border, GLenum format, GLenum type, GLvoid *pixels)"
 */

class GEM_EXTERN GEMglTexImage2D : public GemGLBase
{
  CPPEXTERN_HEADER(GEMglTexImage2D, GemGLBase);

public:
  // Constructor
  GEMglTexImage2D (int,t_atom*);        // CON

protected:
  // Destructor
  virtual ~GEMglTexImage2D ();
  // check extensions
  virtual bool isRunnable(void);

  // Do the rendering
  virtual void  render (GemState *state);

  // variables
  GLenum        target;         // VAR
  virtual void  targetMess(t_float);    // FUN

  GLint level;          // VAR
  virtual void  levelMess(t_float);     // FUN

  GLint internalFormat;         // VAR
  virtual void  internalFormatMess(t_float);    // FUN

  GLsizei       width;          // VAR
  virtual void  widthMess(t_float);     // FUN

  GLsizei       height;         // VAR
  virtual void  heightMess(t_float);    // FUN

  GLint border;         // VAR
  virtual void  borderMess(t_float);    // FUN

private:

  // we need some inlets
  t_inlet *m_inlet[5];

  // static member functions
  static void    targetMessCallback (void*, t_float);
  static void    levelMessCallback (void*, t_float);
  static void    internalFormatMessCallback (void*, t_float);
  static void    widthMessCallback (void*, t_float);
  static void    heightMessCallback (void*, t_float);
  static void    borderMessCallback (void*, t_float);
};
#endif // for header file

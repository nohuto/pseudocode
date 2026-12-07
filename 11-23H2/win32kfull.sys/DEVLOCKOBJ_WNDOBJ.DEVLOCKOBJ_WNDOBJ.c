/*
 * XREFs of ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 * Callers:
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 *     NtGdiSwapBuffers
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ?vConstructor@DEVLOCKOBJ_WNDOBJ@@QEAAXAEAVXDCOBJ@@@Z
 */

DEVLOCKOBJ_WNDOBJ *__fastcall DEVLOCKOBJ_WNDOBJ::DEVLOCKOBJ_WNDOBJ(DEVLOCKOBJ_WNDOBJ *this, struct XDCOBJ *a2)
{
  DEVLOCKOBJ::DEVLOCKOBJ(this);
  *((_DWORD *)this + 34) = 1;
  DEVLOCKOBJ_WNDOBJ::vConstructor(this, a2);
  return this;
}

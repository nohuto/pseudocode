/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180561030
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180545950 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x1805638C4 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18005128C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this, unsigned int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 24), a2);
    operator delete(this);
  }
  return v3;
}

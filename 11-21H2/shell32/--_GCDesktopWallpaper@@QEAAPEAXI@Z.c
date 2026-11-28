/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x180050F40
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800580A4 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A395C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x180050F6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, 0x450uLL);
  return this;
}

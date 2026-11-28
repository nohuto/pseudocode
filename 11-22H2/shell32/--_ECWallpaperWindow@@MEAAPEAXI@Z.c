/*
 * XREFs of ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x1806156A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CWallpaperWindow@@MEAA@XZ @ 0x1801DAA20 (--1CWallpaperWindow@@MEAA@XZ.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::`vector deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

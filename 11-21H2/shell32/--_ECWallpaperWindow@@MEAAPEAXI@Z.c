/*
 * XREFs of ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x180053EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWallpaperWindow@@MEAA@XZ @ 0x180053EEC (--1CWallpaperWindow@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::`vector deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x38uLL);
  return this;
}

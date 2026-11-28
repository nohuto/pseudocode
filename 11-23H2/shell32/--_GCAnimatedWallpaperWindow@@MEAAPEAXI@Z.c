/*
 * XREFs of ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z @ 0x180614C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1801DAE32 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 */

CAnimatedWallpaperWindow *__fastcall CAnimatedWallpaperWindow::`scalar deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

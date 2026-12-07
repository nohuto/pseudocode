/*
 * XREFs of ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAnimatedWallpaperWindow *__fastcall CAnimatedWallpaperWindow::`scalar deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

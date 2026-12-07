/*
 * XREFs of ??_ECWallpaperWindow@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWallpaperWindow@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWallpaperWindow *__fastcall CWallpaperWindow::`vector deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

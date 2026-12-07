/*
 * XREFs of ??_GCCompositionWallpaperWindow@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionWallpaperWindow@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCompositionWallpaperWindow *__fastcall CCompositionWallpaperWindow::`scalar deleting destructor'(
        CCompositionWallpaperWindow *this,
        char a2)
{
  CCompositionWallpaperWindow::~CCompositionWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

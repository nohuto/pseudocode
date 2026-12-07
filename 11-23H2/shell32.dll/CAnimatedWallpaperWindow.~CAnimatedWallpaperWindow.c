/*
 * XREFs of ??1CAnimatedWallpaperWindow@@MEAA@XZ
 * Callers:
 *     ??1CCompositionWallpaperWindow@@MEAA@XZ
 *     ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z
 * Callees:
 *     ??1CWallpaperWindow@@MEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(CAnimatedWallpaperWindow *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CAnimatedWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CAnimatedWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_QWORD *)this + 7) = &CAnimatedWallpaperWindow::`vftable';
  v2 = (void *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v2 )
  {
    DeleteObject(v2);
  }
  CWallpaperWindow::~CWallpaperWindow(this);
}

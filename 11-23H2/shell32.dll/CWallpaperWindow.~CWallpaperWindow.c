/*
 * XREFs of ??1CWallpaperWindow@@MEAA@XZ
 * Callers:
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ
 *     ??_ECWallpaperWindow@@MEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}

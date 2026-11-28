/*
 * XREFs of ??1CWallpaperWindow@@MEAA@XZ @ 0x180053EEC
 * Callers:
 *     ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x180053EB0 (--_ECWallpaperWindow@@MEAAPEAXI@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x180176C50 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
}

/*
 * XREFs of ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800E2AC8
 * Callers:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z @ 0x18015E088 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpap.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180614B08 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 * Callees:
 *     ?v_OnCompositionChanged@CWallpaperWindow@@MEAAXXZ @ 0x18015F5C0 (-v_OnCompositionChanged@CWallpaperWindow@@MEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::CWallpaperWindow(
        CWallpaperWindow *this,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3)
{
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  (*(void (__fastcall **)(struct IAnimatedWallpaperHost *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  CWallpaperWindow::v_OnCompositionChanged(this);
  return this;
}

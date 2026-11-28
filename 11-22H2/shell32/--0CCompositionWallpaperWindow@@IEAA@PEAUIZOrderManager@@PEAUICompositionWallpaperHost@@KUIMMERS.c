/*
 * XREFs of ??0CCompositionWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x18015D2A8
 * Callers:
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DA70 (-Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIComp.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180615558 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositionWallpaperWindow::CCompositionWallpaperWindow(__int64 a1, __int64 a2, __int64 a3)
{
  CAnimatedWallpaperWindow::CAnimatedWallpaperWindow(a1);
  *(_QWORD *)a1 = &CCompositionWallpaperWindow::`vftable'{for `CImpWndProc'};
  *(_QWORD *)(a1 + 16) = &CCompositionWallpaperWindow::`vftable'{for `IWallpaper'};
  *(_QWORD *)(a1 + 56) = &CCompositionWallpaperWindow::`vftable'{for `CAnimatedWallpaperWindow'};
  *(_QWORD *)(a1 + 176) = &CCompositionWallpaperWindow::`vftable'{for `ICompositionWallpaper'};
  *(_QWORD *)(a1 + 184) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 48) = 2;
  return a1;
}

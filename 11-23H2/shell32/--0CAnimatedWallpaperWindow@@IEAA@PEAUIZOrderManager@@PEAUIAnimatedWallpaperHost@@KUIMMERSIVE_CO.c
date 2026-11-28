/*
 * XREFs of ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180614B08
 * Callers:
 *     ??0CCompositionWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x18015D7A0 (--0CCompositionWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERS.c)
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DE40 (-Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimate.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800E2AC8 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ?GetDwmColorizationColor@@YAJPEAKPEAH@Z @ 0x180614F24 (-GetDwmColorizationColor@@YAJPEAKPEAH@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::CAnimatedWallpaperWindow(
        __int64 a1,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3,
        int a4,
        __int64 a5)
{
  int *v7; // rdx
  __int64 result; // rax

  CWallpaperWindow::CWallpaperWindow((CWallpaperWindow *)a1, a2, a3);
  *(_QWORD *)a1 = &CAnimatedWallpaperWindow::`vftable'{for `CImpWndProc'};
  *(_QWORD *)(a1 + 16) = &CAnimatedWallpaperWindow::`vftable'{for `IWallpaper'};
  *(_QWORD *)(a1 + 56) = &CAnimatedWallpaperWindow::`vftable';
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 132) = a4;
  *(_DWORD *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 140) = a5;
  GetUserColorPreference(a1 + 148, 0LL);
  *(_DWORD *)(a1 + 156) = 0;
  SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)(a1 + 156));
  if ( *(_DWORD *)(a1 + 132) )
    GetDwmColorizationColor((unsigned int *)(a1 + 136), v7);
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}

/*
 * XREFs of ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x18015E194
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1805CC6C0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015D328 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DE40 (-Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimate.c)
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DF60 (-Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIComp.c)
 */

__int64 __fastcall CreateAnimatedWallpaperWindow(
        HWND a1,
        CWallpaperWindow *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  char IsHDRWallpaperActive; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CWallpaperWindow *v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = a2;
  IsHDRWallpaperActive = CDesktopWallpaper::s_IsHDRWallpaperActive();
  v14 = 0LL;
  v21 = 0LL;
  LODWORD(v19) = a5;
  if ( IsHDRWallpaperActive )
  {
    v15 = CCompositionWallpaperWindow::Create(a1, v11, v12, v13, a3, a4, v19, a6, (volatile signed __int32 **)&v21);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D8,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v15);
    if ( v21 )
      v14 = (char *)v21 + 176;
  }
  else
  {
    v17 = CAnimatedWallpaperWindow::Create(a1, v11, v12, v13, a3, a4, v19, a6, &v21);
    v16 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4EB,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v17);
    if ( v21 )
      v14 = (char *)v21 + 56;
  }
  result = v16;
  *a7 = v14;
  return result;
}

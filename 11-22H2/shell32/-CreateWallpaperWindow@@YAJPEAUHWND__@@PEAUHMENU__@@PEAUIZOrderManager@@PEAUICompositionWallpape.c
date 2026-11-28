/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x18015DD98
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FFC8 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015CE30 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DA70 (-Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIComp.c)
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z @ 0x18015DB98 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpap.c)
 */

__int64 __fastcall CreateWallpaperWindow(
        HWND a1,
        HMENU a2,
        struct IZOrderManager *a3,
        struct ICompositionWallpaperHost *a4,
        struct IWallpaper **a5)
{
  HMENU v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  struct IWallpaper *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  struct CWallpaperWindow **v19; // [rsp+30h] [rbp-68h]
  struct CWallpaperWindow *v20; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = 0LL;
  if ( CDesktopWallpaper::s_IsHDRWallpaperActive() )
  {
    GetUserColorPreference(&v21, 0LL);
    v20 = 0LL;
    LODWORD(v19) = 0;
    v15 = CCompositionWallpaperWindow::Create(
            a1,
            v12,
            v13,
            v14,
            (__int64)a3,
            (__int64)a4,
            (__int64)v19,
            v21,
            (volatile signed __int32 **)&v20);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4A1,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v15);
    if ( v20 )
      v11 = (struct CWallpaperWindow *)((char *)v20 + 176);
  }
  else
  {
    v20 = 0LL;
    v17 = CWallpaperWindow::Create(a1, v8, v9, v10, a3, a4, &v20);
    v16 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4AF,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v17);
    if ( v20 )
      v11 = (struct CWallpaperWindow *)((char *)v20 + 16);
  }
  *a5 = v11;
  return v16;
}

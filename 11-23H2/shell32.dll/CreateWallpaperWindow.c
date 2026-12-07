/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CreateWallpaperWindow(
        __int64 a1,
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
  struct CWallpaperWindow *v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = 0LL;
  if ( CDesktopWallpaper::s_IsHDRWallpaperActive() )
  {
    GetUserColorPreference((__int64)&v20, 0LL);
    v19 = 0LL;
    v15 = CCompositionWallpaperWindow::Create(a1, v12, v13, v14, a3, a4, 0, v20, (volatile signed __int32 **)&v19);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1185LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( v19 )
    {
      v11 = (struct CWallpaperWindow *)((char *)v19 + 176);
    }
  }
  else
  {
    v19 = 0LL;
    v17 = CWallpaperWindow::Create(a1, v8, v9, v10, a3, a4, &v19);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1199LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( v19 )
    {
      v11 = (struct CWallpaperWindow *)((char *)v19 + 16);
    }
  }
  *a5 = v11;
  return v16;
}

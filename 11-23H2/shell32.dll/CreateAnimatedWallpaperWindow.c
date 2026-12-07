/*
 * XREFs of ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 */

__int64 __fastcall CreateAnimatedWallpaperWindow(
        __int64 a1,
        CWallpaperWindow *a2,
        struct IZOrderManager *a3,
        struct IAnimatedWallpaperHost *a4,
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
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CWallpaperWindow *v20; // [rsp+68h] [rbp+10h] BYREF

  v20 = a2;
  IsHDRWallpaperActive = CDesktopWallpaper::s_IsHDRWallpaperActive();
  v14 = 0LL;
  v20 = 0LL;
  if ( IsHDRWallpaperActive )
  {
    v15 = CCompositionWallpaperWindow::Create(a1, v11, v12, v13, a3, a4, a5, a6, (volatile signed __int32 **)&v20);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1240LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( v20 )
    {
      v14 = (char *)v20 + 176;
    }
  }
  else
  {
    v17 = CAnimatedWallpaperWindow::Create(a1, v11, v12, v13, a3, a4, a5, a6, &v20);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1259LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( v20 )
    {
      v14 = (char *)v20 + 56;
    }
  }
  result = v16;
  *a7 = v14;
  return result;
}

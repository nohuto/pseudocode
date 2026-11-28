/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D94FA
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x180155F00 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180605778 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1801D9DF0 (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int **v1; // rax
  unsigned int v2; // ebx
  int *v4; // rax
  int v5; // edi
  struct tagRECT v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = (int **)*((_QWORD *)this + 2);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
    {
      v5 = *v4;
      while ( --v5 >= 0 )
      {
        if ( CMultimonWallpaperState::GetMonitorRectAt(*((CMultimonWallpaperState **)this + 2), v5, &v7) )
          ++v2;
      }
    }
  }
  else
  {
    return 1;
  }
  return v2;
}

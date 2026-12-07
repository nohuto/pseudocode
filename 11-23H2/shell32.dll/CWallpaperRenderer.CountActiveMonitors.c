/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     __security_check_cookie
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
        if ( CMultimonWallpaperState::GetMonitorRectAt(*((HDPA **)this + 2), v5, &v7) )
        {
          ++v2;
        }
      }
    }
  }
  else
  {
    return 1;
  }
  return v2;
}

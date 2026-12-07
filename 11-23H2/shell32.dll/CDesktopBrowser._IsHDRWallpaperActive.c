/*
 * XREFs of ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z
 * Callees:
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 */

char __fastcall CDesktopBrowser::_IsHDRWallpaperActive(CDesktopBrowser *this)
{
  if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
  {
    return CDesktopWallpaper::s_IsHDRWallpaperActive();
  }
  else
  {
    return 0;
  }
}

/*
 * XREFs of ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149244
 * Callers:
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FE74 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FFC8 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007D28C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1801D76C0 (-OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z.c)
 * Callees:
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1801D7928 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 */

bool __fastcall CDesktopBrowser::_IsHDRWallpaperActive(CDesktopBrowser *this)
{
  return CDesktopBrowser::_IsDesktopWallpaperInitialized(this) && CDesktopWallpaper::s_IsHDRWallpaperActive();
}

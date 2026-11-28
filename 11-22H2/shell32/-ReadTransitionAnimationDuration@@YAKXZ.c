/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800C3DE0
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1805E30E0 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}

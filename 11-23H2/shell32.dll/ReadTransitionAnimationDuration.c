/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ
 * Callers:
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
  {
    return 250LL;
  }
  return result;
}

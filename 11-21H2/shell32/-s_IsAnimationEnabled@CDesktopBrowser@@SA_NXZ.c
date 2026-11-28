/*
 * XREFs of ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x180055CC0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180056370 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char CDesktopBrowser::s_IsAnimationEnabled(void)
{
  char v0; // bl
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pfEnabled = 0;
  if ( !(unsigned int)IsHighContrast() && DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( !pfEnabled )
      return v0;
    SystemParametersInfoW(0x1042u, 0, &pfEnabled, 0);
  }
  if ( pfEnabled )
    return 1;
  return v0;
}

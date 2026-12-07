/*
 * XREFs of ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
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
    {
      return v0;
    }
    SystemParametersInfoW(0x1042u, 0, &pfEnabled, 0);
  }
  if ( pfEnabled )
  {
    return 1;
  }
  return v0;
}

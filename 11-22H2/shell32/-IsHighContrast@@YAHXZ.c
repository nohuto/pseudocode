/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x18006FE0C
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18006FB94 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x18006FD8C (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x1801253B8 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     s_OnDrawItemHelper @ 0x18016518C (s_OnDrawItemHelper.c)
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator() @ 0x180165F5C (_lambda_f277d3c648c9209581dee58520eaaf11_--operator().c)
 *     s_SetDwmAttributes @ 0x1801E2E94 (s_SetDwmAttributes.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD96C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 IsHighContrast(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}

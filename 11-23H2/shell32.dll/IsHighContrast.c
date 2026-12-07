/*
 * XREFs of ?IsHighContrast@@YAHXZ
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator()
 *     s_OnDrawItemHelper
 *     s_SetDwmAttributes
 * Callees:
 *     __security_check_cookie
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
  {
    return v3 & 1;
  }
  return v0;
}

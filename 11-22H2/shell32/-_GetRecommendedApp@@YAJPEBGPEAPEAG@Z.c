/*
 * XREFs of ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1801C0CDE
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043C7B4 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18043D148 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 */

int __fastcall _GetRecommendedApp(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int result; // eax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  result = _GetRecommededAndRegisteredApps(a1, a2, &v4);
  if ( result >= 0 && !*a2 )
    return -2147024894;
  return result;
}

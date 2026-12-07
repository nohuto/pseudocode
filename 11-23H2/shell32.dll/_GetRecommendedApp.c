/*
 * XREFs of ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 */

__int64 __fastcall _GetRecommendedApp(const unsigned __int16 *a1, char **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  result = _GetRecommededAndRegisteredApps(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
  {
    return 2147942402LL;
  }
  return result;
}

/*
 * XREFs of IconFileExists
 * Callers:
 *     PutIconsInList
 * Callees:
 *     __security_check_cookie
 *     _ShellMessageBoxTextScaled
 *     Feature_ID56287097__private_IsEnabledDeviceUsage
 *     PathResolve
 */

__int64 __fastcall IconFileExists(__int64 a1)
{
  WCHAR *v1; // rbx
  int IsEnabledDeviceUsage; // eax
  __int64 v5; // r9
  HWND v6; // rdx
  __int64 fuStyle; // [rsp+20h] [rbp-238h]
  __int64 v8; // [rsp+28h] [rbp-230h]
  WCHAR sz[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 564);
  if ( *(_WORD *)(a1 + 564) && (unsigned int)SHExpandEnvironmentStringsW(a1 + 564, (__int64)sz, 260LL) )
  {
    PathUnquoteSpacesW(v1);
    PathUnquoteSpacesW(sz);
    if ( PathResolve(sz, 0LL, 3u) )
    {
      return 1LL;
    }
    IsEnabledDeviceUsage = Feature_ID56287097__private_IsEnabledDeviceUsage();
    v6 = *(HWND *)(a1 + 32);
    v8 = a1 + 44;
    if ( IsEnabledDeviceUsage )
    {
      ShellMessageBoxTextScaled(1LL, v6, (const WCHAR *)0x2210, v5, fuStyle, v8);
    }
    else
    {
      ShellMessageBoxW(g_hinst, v6, (LPCWSTR)0x2210, 0LL, 0x30u, v8);
    }
  }
  return 0LL;
}

/*
 * XREFs of ?_GetMetricsRegInt@@YAHPEBGH@Z
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z
 *     __security_check_cookie
 */

__int64 __fastcall _GetMetricsRegInt(const unsigned __int16 *a1, unsigned int RegInt)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &hKey) )
  {
    RegInt = GetRegInt(hKey, a1, RegInt);
    RegCloseKey(hKey);
  }
  return RegInt;
}

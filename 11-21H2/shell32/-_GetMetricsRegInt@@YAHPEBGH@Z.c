/*
 * XREFs of ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x1802BF2D4
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800E2F90 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800E2FE0 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x1800CD730 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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

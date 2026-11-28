/*
 * XREFs of ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x180072A30
 * Callers:
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180072990 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180318078 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall GetRegInt(HKEY a1, const unsigned __int16 *a2, int a3)
{
  DWORD v5; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v5 = 40;
  if ( SHQueryValueExW(a1, a2, 0LL, 0LL, pszSrc, &v5) || (unsigned __int16)(pszSrc[0] - 48) > 9u )
    return a3;
  else
    return StrToIntW(pszSrc);
}

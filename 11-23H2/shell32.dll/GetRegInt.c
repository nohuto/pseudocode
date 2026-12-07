/*
 * XREFs of ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z
 * Callers:
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z
 *     ?QueryNewMaxIcons@@YAHXZ
 * Callees:
 *     __security_check_cookie
 */

int __fastcall GetRegInt(HKEY a1, const unsigned __int16 *a2, int a3)
{
  DWORD v5; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v5 = 40;
  if ( SHQueryValueExW(a1, a2, 0LL, 0LL, pszSrc, &v5) || (unsigned __int16)(pszSrc[0] - 48) > 9u )
  {
    return a3;
  }
  else
  {
    return StrToIntW(pszSrc);
  }
}

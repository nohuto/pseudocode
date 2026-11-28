/*
 * XREFs of UrlGetLocationW @ 0x180089A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800232E8 @ 0x1800232E8 (sub_1800232E8.c)
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 */

LPCWSTR __stdcall UrlGetLocationW(PCWSTR pszURL)
{
  const WCHAR *v1; // rbx
  __int16 *v3; // rax
  int v4; // eax
  int nChar; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !pszURL )
    return 0LL;
  v3 = sub_180023468((__int16 *)pszURL, (unsigned int *)&nChar, 0);
  if ( !v3 )
    return 0LL;
  v4 = sub_1800245F0((LPCWSTR)v3, nChar, &v7);
  if ( (v7 & 1) == 0 )
  {
    LOBYTE(v1) = v4 == 9;
    return sub_1800232E8(pszURL, (int)v1);
  }
  return v1;
}

/*
 * XREFs of UrlUnescapeW @ 0x18005C180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v7; // ebx
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  LPWSTR lpWideCharStr; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return sub_18005C278(pszUrl);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v9[0] = 0;
  lpWideCharStr = v9;
  v11 = 65;
  sub_1800238F0(v9);
  v7 = sub_180022800((__int64)v9, pszUrl);
  if ( v7 >= 0 )
  {
    v7 = sub_18005C278(lpWideCharStr);
    if ( v7 >= 0 )
      v7 = sub_180021C24((__int64)v9, pszUnescaped, pcchUnescaped);
  }
  sub_1800238F0(v9);
  return v7;
}

/*
 * XREFs of UrlEscapeW @ 0x180021260
 * Callers:
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeW(PCWSTR pszUrl, PWSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-50h]
  int v10; // [rsp+B0h] [rbp-48h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    v6 = sub_1800242AC(pszUrl, v8, dwFlags);
    if ( v6 >= 0 )
      v6 = sub_180021C24(v8, pszEscaped, pcchEscaped);
  }
  else
  {
    v6 = -2147024809;
  }
  sub_1800238F0(v8);
  return v6;
}

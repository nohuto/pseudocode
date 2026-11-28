/*
 * XREFs of UrlApplySchemeW @ 0x18005C6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v6 = sub_18005C75C(pszIn);
    if ( !v6 )
      v6 = sub_180021C24((__int64)v8, pszOut, pcchOut);
  }
  else
  {
    v6 = -2147024809;
  }
  sub_1800238F0(v8);
  return v6;
}

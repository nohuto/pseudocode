/*
 * XREFs of UrlCreateFromPathW @ 0x18005B400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v6 = sub_18005B4B0(pszPath, v9, dwFlags);
    if ( v6 >= 0 )
    {
      v7 = sub_180021C24((__int64)v9, pszUrl, pcchUrl);
      if ( v7 )
        v6 = v7;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  sub_1800238F0(v9);
  return v6;
}

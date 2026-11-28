/*
 * XREFs of PathCreateFromUrlW @ 0x18005BD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C24 @ 0x180021C24 (sub_180021C24.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlW(PCWSTR pszUrl, PWSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
  {
    v6 = sub_18005BDB8(pszUrl, v8, dwFlags);
    if ( v6 >= 0 )
      v6 = sub_180021C24((__int64)v8, pszPath, pcchPath);
  }
  else
  {
    v6 = -2147024809;
  }
  sub_1800238F0(v8);
  return v6;
}

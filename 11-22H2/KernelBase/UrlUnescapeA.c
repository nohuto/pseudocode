/*
 * XREFs of UrlUnescapeA @ 0x18005B730
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_180059378 @ 0x180059378 (sub_180059378.c)
 *     sub_18005B860 @ 0x18005B860 (sub_18005B860.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v9; // ebx
  unsigned int v10; // r15d
  _BYTE v11[72]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-50h]
  unsigned int v13; // [rsp+70h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return sub_18005B860(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v9 = (dwFlags & 0x40000) != 0 ? 0x80070057 : 0;
  if ( (dwFlags & 0x40000) == 0 )
  {
    v11[0] = 0;
    v12 = v11;
    v13 = 65;
    sub_180059344(v11);
    v10 = lstrlenA(pszUrl);
    v9 = sub_1800592F8((__int64)v11, v10 + 1);
    if ( v9 >= 0 )
    {
      sub_180059378(v12, v13, (__int64)pszUrl, v10);
      sub_18005B860(v12, dwFlags);
      v9 = sub_18005C5F8(v11, pszUnescaped, pcchUnescaped);
    }
    sub_180059344(v11);
  }
  return v9;
}

/*
 * XREFs of UrlApplySchemeA @ 0x18005B2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // rbx
  _BYTE v10[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v11; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+70h] [rbp-90h]
  _WORD v13[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR pszPath; // [rsp+108h] [rbp+8h]
  int v15; // [rsp+110h] [rbp+10h]
  _WORD v16[68]; // [rsp+120h] [rbp+20h] BYREF
  const WCHAR *v17; // [rsp+1A8h] [rbp+A8h]
  int v18; // [rsp+1B0h] [rbp+B0h]

  v10[0] = 0;
  v11 = v10;
  v12 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v18 = 65;
    v17 = v16;
    v15 = 65;
    pszPath = v13;
    v16[0] = 0;
    v13[0] = 0;
    sub_1800238F0(v13);
    if ( (int)sub_18005843C((__int64)v13, pszIn) < 0 )
    {
      v7 = -2147024882;
    }
    else
    {
      v7 = sub_18005C75C(pszPath);
      if ( !v7 )
      {
        v8 = v17;
        sub_180059344(v10);
        v7 = sub_180059228((__int64)v10, v8);
      }
    }
    sub_1800238F0(v13);
    sub_1800238F0(v16);
    if ( !v7 )
      v7 = sub_18005C5F8(v10, pszOut, pcchOut);
  }
  else
  {
    v7 = -2147024809;
  }
  sub_180059344(v10);
  return v7;
}

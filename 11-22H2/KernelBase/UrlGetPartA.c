/*
 * XREFs of UrlGetPartA @ 0x18005C490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT v9; // edi
  const WCHAR *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  _BYTE v14[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+70h] [rbp-90h]
  _WORD v17[68]; // [rsp+80h] [rbp-80h] BYREF
  _WORD *v18; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+110h] [rbp+10h]
  _WORD v20[68]; // [rsp+120h] [rbp+20h] BYREF
  const WCHAR *v21; // [rsp+1A8h] [rbp+A8h]
  int v22; // [rsp+1B0h] [rbp+B0h]

  v14[0] = 0;
  v15 = v14;
  v16 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v22 = 65;
    v21 = v20;
    v19 = 65;
    v18 = v17;
    v20[0] = 0;
    v17[0] = 0;
    sub_1800238F0(v17);
    if ( (int)sub_18005843C((__int64)v17, pszIn) < 0 )
    {
      v9 = -2147024882;
    }
    else
    {
      v9 = sub_1800237D8((__int64)v17, (__int64)v20, dwPart, dwFlags);
      if ( v9 >= 0 )
      {
        v10 = v21;
        sub_180059344(v14);
        v11 = sub_180059228((__int64)v14, v10);
        if ( v11 )
          v9 = v11;
      }
    }
    sub_1800238F0(v17);
    sub_1800238F0(v20);
    if ( v9 >= 0 )
    {
      v12 = sub_18005C5F8(v14, pszOut, pcchOut);
      if ( v12 )
        v9 = v12;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  sub_180059344(v14);
  return v9;
}

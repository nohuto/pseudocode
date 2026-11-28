/*
 * XREFs of UrlEscapeA @ 0x180136500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeA(PCSTR pszUrl, PSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v8; // edi
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  _BYTE v13[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _WORD v16[68]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v17; // [rsp+108h] [rbp+8h]
  int v18; // [rsp+110h] [rbp+10h]
  _WORD v19[68]; // [rsp+120h] [rbp+20h] BYREF
  const WCHAR *v20; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1B0h] [rbp+B0h]

  v13[0] = 0;
  v14 = v13;
  v15 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    if ( (dwFlags & 0xC0000) != 0 )
    {
      v8 = -2147467263;
    }
    else
    {
      v21 = 65;
      v20 = v19;
      v18 = 65;
      v17 = v16;
      v19[0] = 0;
      v16[0] = 0;
      sub_1800238F0(v16);
      if ( (int)sub_18005843C((__int64)v16, pszUrl) < 0 )
      {
        v8 = -2147024882;
      }
      else
      {
        v8 = sub_1800242AC(v17, v19, dwFlags);
        if ( v8 >= 0 )
        {
          v9 = v20;
          sub_180059344(v13);
          v10 = sub_180059228((__int64)v13, v9);
          if ( v10 )
            v8 = v10;
        }
      }
      sub_1800238F0(v16);
      sub_1800238F0(v19);
      if ( v8 >= 0 )
      {
        v11 = sub_18005C5F8((__int64)v13, (__int64)pszEscaped, pcchEscaped);
        if ( v11 )
          v8 = v11;
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  sub_180059344(v13);
  return v8;
}

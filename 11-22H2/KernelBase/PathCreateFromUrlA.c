/*
 * XREFs of PathCreateFromUrlA @ 0x180135DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlA(PCSTR pszUrl, PSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  HRESULT v8; // ebx
  const WCHAR *v9; // rbx
  _BYTE v11[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+70h] [rbp-90h]
  _WORD v14[68]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v15; // [rsp+108h] [rbp+8h]
  int v16; // [rsp+110h] [rbp+10h]
  _WORD v17[68]; // [rsp+120h] [rbp+20h] BYREF
  const WCHAR *v18; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1B0h] [rbp+B0h]

  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
  {
    v19 = 65;
    v18 = v17;
    v16 = 65;
    v15 = v14;
    v17[0] = 0;
    v14[0] = 0;
    sub_1800238F0(v14);
    if ( (int)sub_18005843C((__int64)v14, pszUrl) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v8 = sub_18005BDB8(v15, v17, dwFlags);
      if ( v8 >= 0 )
      {
        v9 = v18;
        sub_180059344(v11);
        v8 = sub_180059228((__int64)v11, v9);
      }
    }
    sub_1800238F0(v14);
    sub_1800238F0(v17);
    if ( v8 >= 0 )
      v8 = sub_18005C5F8((__int64)v11, (__int64)pszPath, pcchPath);
  }
  else
  {
    v8 = -2147024809;
  }
  sub_180059344(v11);
  return v8;
}

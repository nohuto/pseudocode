/*
 * XREFs of UrlGetPartA @ 0x18005C380
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800237D8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18005832C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059118 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005C4E8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT Part; // edi
  const WCHAR *v10; // rbx
  HRESULT v11; // eax
  int v12; // eax
  _BYTE v14[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v17[18]; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+110h] [rbp+10h]
  _WORD v19[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1B0h] [rbp+B0h]

  v14[0] = 0;
  v15 = v14;
  v16 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v21 = 65;
    lpWideCharStr = v19;
    v18 = 65;
    v17[17] = (unsigned __int16 *)v17;
    v19[0] = 0;
    LOWORD(v17[0]) = 0;
    ShStrW::Reset((ShStrW *)v17);
    if ( (int)ShStrW::_SetStr((ShStrW *)v17, pszIn) < 0 )
    {
      Part = -2147024882;
    }
    else
    {
      Part = SHUrlGetPart(v17, (struct ShStrW *)v19, dwPart, dwFlags);
      if ( Part >= 0 )
      {
        v10 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v14);
        v11 = ShStrA::_SetStr((ShStrA *)v14, v10);
        if ( v11 )
          Part = v11;
      }
    }
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::Reset((ShStrW *)v19);
    if ( Part >= 0 )
    {
      v12 = CopyOutA((struct ShStrA *)v14, pszOut, pcchOut);
      if ( v12 )
        Part = v12;
    }
  }
  else
  {
    Part = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v14);
  return Part;
}

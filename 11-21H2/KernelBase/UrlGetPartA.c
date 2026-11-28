/*
 * XREFs of UrlGetPartA @ 0x1800B2790
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18003CBE8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059B6C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005B324 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005B580 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800B2ADC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  unsigned int v9; // r8d
  HRESULT Part; // edi
  const WCHAR *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  _BYTE v15[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v18[18]; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+110h] [rbp+10h]
  _WORD v20[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v22; // [rsp+1B0h] [rbp+B0h]

  v15[0] = 0;
  v16 = v15;
  v17 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v22 = 65;
    lpWideCharStr = v20;
    v19 = 65;
    v18[17] = (unsigned __int16 *)v18;
    v20[0] = 0;
    LOWORD(v18[0]) = 0;
    ShStrW::Reset((ShStrW *)v18);
    if ( (int)ShStrW::_SetStr((ShStrW *)v18, pszIn, v9) < 0 )
    {
      Part = -2147024882;
    }
    else
    {
      Part = SHUrlGetPart(v18, (struct ShStrW *)v20, dwPart, dwFlags);
      if ( Part >= 0 )
      {
        v11 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v15);
        v12 = ShStrA::_SetStr((ShStrA *)v15, v11);
        if ( v12 )
          Part = v12;
      }
    }
    ShStrW::Reset((ShStrW *)v18);
    ShStrW::Reset((ShStrW *)v20);
    if ( Part >= 0 )
    {
      v13 = CopyOutA((struct ShStrA *)v15, pszOut, pcchOut);
      if ( v13 )
        Part = v13;
    }
  }
  else
  {
    Part = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v15);
  return Part;
}

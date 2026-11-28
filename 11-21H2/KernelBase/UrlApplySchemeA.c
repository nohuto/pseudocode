/*
 * XREFs of UrlApplySchemeA @ 0x1800AF450
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059B6C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005B324 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005B580 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006C9CC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800B2ADC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  const WCHAR *v10; // rbx
  _BYTE v12[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  _WORD v15[68]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v16; // [rsp+108h] [rbp+8h]
  int v17; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v18[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1B0h] [rbp+B0h]

  v12[0] = 0;
  v13 = v12;
  v14 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v20 = 65;
    lpWideCharStr = (LPCWCH)v18;
    v17 = 65;
    v16 = v15;
    LOWORD(v18[0]) = 0;
    v15[0] = 0;
    ShStrW::Reset((ShStrW *)v15);
    if ( (int)ShStrW::_SetStr((ShStrW *)v15, pszIn, v8) < 0 )
    {
      v9 = -2147024882;
    }
    else
    {
      v9 = SHUrlApplyScheme(v16, v18, dwFlags);
      if ( !v9 )
      {
        v10 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v12);
        v9 = ShStrA::_SetStr((ShStrA *)v12, v10);
      }
    }
    ShStrW::Reset((ShStrW *)v15);
    ShStrW::Reset((ShStrW *)v18);
    if ( !v9 )
      v9 = CopyOutA((struct ShStrA *)v12, pszOut, pcchOut);
  }
  else
  {
    v9 = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v12);
  return v9;
}

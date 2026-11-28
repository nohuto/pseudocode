/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC
 * Callers:
 *     UrlCombineA @ 0x1800F46E0 (UrlCombineA.c)
 * Callees:
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x18001E650 (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18005832C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059118 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005C4E8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCSTR lpString, LPCSTR a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v7; // esi
  int v10; // r9d
  int v11; // eax
  int v12; // edi
  int v13; // eax
  const WCHAR *v14; // rbx
  int v15; // eax
  const WCHAR *v16; // rbx
  const WCHAR *v17; // rbx
  int v18; // eax
  int v19; // eax
  const unsigned __int16 *v21[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v22[48]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[72]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+D0h] [rbp-30h]
  char *v26[17]; // [rsp+E0h] [rbp-20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+168h] [rbp+68h]
  int v28; // [rsp+170h] [rbp+70h]
  _WORD v29[68]; // [rsp+180h] [rbp+80h] BYREF
  LPCWSTR lpStringa; // [rsp+208h] [rbp+108h]
  int v31; // [rsp+210h] [rbp+110h]
  _WORD v32[68]; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int16 *v33; // [rsp+2A8h] [rbp+1A8h]
  int v34; // [rsp+2B0h] [rbp+1B0h]
  int v35; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v36; // [rsp+2C4h] [rbp+1C4h]
  __int64 v37; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v38; // [rsp+2D8h] [rbp+1D8h]
  int v39; // [rsp+2E0h] [rbp+1E0h]
  int v40; // [rsp+2E4h] [rbp+1E4h]
  int v41; // [rsp+2E8h] [rbp+1E8h]
  __int64 v42; // [rsp+2ECh] [rbp+1ECh]
  int v43; // [rsp+2F4h] [rbp+1F4h]
  char v44; // [rsp+2FAh] [rbp+1FAh] BYREF
  HLOCAL hMem; // [rsp+500h] [rbp+400h]

  v7 = a5 ^ 0x20000000;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v7 = a5;
  v33 = v32;
  v32[0] = 0;
  v29[0] = 0;
  lpStringa = v29;
  v34 = 65;
  v31 = 65;
  ShStrW::Reset((ShStrW *)v32);
  if ( (int)ShStrW::_SetStr((ShStrW *)v32, lpString) < 0
    || (ShStrW::Reset((ShStrW *)v29), (int)ShStrW::_SetStr((ShStrW *)v29, a2) < 0) )
  {
    ShStrW::Reset((ShStrW *)v29);
    ShStrW::Reset((ShStrW *)v32);
    return 2147942414LL;
  }
  else
  {
    URL::Setup((URL *)v22, v33);
    URL::Setup((URL *)v21, lpStringa);
    v38 = 256;
    hMem = &v44;
    v36 = 1LL;
    v37 = 0LL;
    v35 = 0;
    v40 = v10;
    v39 = v10;
    v41 = 0;
    v42 = 1LL;
    v43 = 0;
    v11 = BlendUrls((struct URL *)v22, v21, (struct URL_STRING *)&v35, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -2147467259 )
      {
        lpWideCharStr = (LPCWCH)v26;
        LOWORD(v26[0]) = 0;
        v28 = 65;
        v12 = SHUrlParse(v33, lpStringa, v26, v7);
        if ( v12 >= 0 )
        {
          v17 = lpWideCharStr;
          v24 = v23;
          v23[0] = 0;
          v25 = 65;
          ShStrA::Reset((ShStrA *)v23);
          v18 = ShStrA::_SetStr((ShStrA *)v23, v17);
          if ( !v18 || (v12 = v18, v18 >= 0) )
          {
            v19 = CopyOutA((struct ShStrA *)v23, a3, a4);
            if ( v19 )
              v12 = v19;
          }
          ShStrA::Reset((ShStrA *)v23);
        }
        ShStrW::Reset((ShStrW *)v26);
      }
    }
    else
    {
      v23[0] = 0;
      v25 = 65;
      v24 = v23;
      if ( (v7 & 0x24000000) != 0 && (v7 & 0x10000000) != 0 )
      {
        lpWideCharStr = (LPCWCH)v26;
        LOWORD(v26[0]) = 0;
        v28 = 65;
        v13 = SHUrlEscape((WCHAR *)hMem, (struct ShStrW *)v26, v7);
        v14 = lpWideCharStr;
        v12 = v13;
        ShStrA::Reset((ShStrA *)v23);
        v15 = ShStrA::_SetStr((ShStrA *)v23, v14);
        if ( v15 )
          v12 = v15;
        ShStrW::Reset((ShStrW *)v26);
      }
      else
      {
        v16 = (const WCHAR *)hMem;
        ShStrA::Reset((ShStrA *)v23);
        v12 = ShStrA::_SetStr((ShStrA *)v23, v16);
      }
      if ( v12 >= 0 )
        v12 = CopyOutA((struct ShStrA *)v23, a3, a4);
      ShStrA::Reset((ShStrA *)v23);
    }
    if ( v38 > 0x100 )
      LocalFree(hMem);
    ShStrW::Reset((ShStrW *)v29);
    ShStrW::Reset((ShStrW *)v32);
    return (unsigned int)v12;
  }
}

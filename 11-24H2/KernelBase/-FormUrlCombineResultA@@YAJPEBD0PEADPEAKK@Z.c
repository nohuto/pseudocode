/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037124
 * Callers:
 *     UrlCombineA @ 0x180036CF0 (UrlCombineA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C70 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180036B6C (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037778 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037828 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F05C0 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCCH lpMultiByteStr, LPCCH a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v10; // r9d
  _WORD *i; // rax
  _WORD *v12; // rax
  int v13; // eax
  int v14; // edi
  unsigned int v15; // r8d
  int v16; // eax
  _BYTE *v17; // rcx
  __int64 v18; // r10
  unsigned int v19; // r11d
  unsigned int v21; // eax
  int v22; // eax
  const WCHAR *v23; // rbx
  unsigned int v24; // r8d
  int v25; // eax
  const WCHAR *v26; // rbx
  unsigned int v27; // r8d
  _QWORD v28[3]; // [rsp+28h] [rbp-D8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+44h] [rbp-BCh]
  _QWORD v31[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+6Ch] [rbp-94h]
  _WORD v34[68]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp+8h]
  int v36; // [rsp+110h] [rbp+10h]
  _BYTE v37[72]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE *v38; // [rsp+168h] [rbp+68h]
  int v39; // [rsp+170h] [rbp+70h]
  _BYTE v40[72]; // [rsp+180h] [rbp+80h] BYREF
  HLOCAL v41; // [rsp+1C8h] [rbp+C8h]
  int v42; // [rsp+1D0h] [rbp+D0h]
  _WORD v43[68]; // [rsp+1E0h] [rbp+E0h] BYREF
  HLOCAL v44; // [rsp+268h] [rbp+168h]
  int v45; // [rsp+270h] [rbp+170h]
  unsigned __int16 *v46[17]; // [rsp+280h] [rbp+180h] BYREF
  HLOCAL v47; // [rsp+308h] [rbp+208h]
  int v48; // [rsp+310h] [rbp+210h]
  _WORD v49[68]; // [rsp+320h] [rbp+220h] BYREF
  LPCWCH lpWideCharStr; // [rsp+3A8h] [rbp+2A8h]
  int v51; // [rsp+3B0h] [rbp+2B0h]
  int v52; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v53; // [rsp+3C4h] [rbp+2C4h]
  __int64 v54; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v55; // [rsp+3D8h] [rbp+2D8h]
  int v56; // [rsp+3E0h] [rbp+2E0h]
  int v57; // [rsp+3E4h] [rbp+2E4h]
  int v58; // [rsp+3E8h] [rbp+2E8h]
  __int64 v59; // [rsp+3ECh] [rbp+2ECh]
  int v60; // [rsp+3F4h] [rbp+2F4h]
  char v61; // [rsp+3FAh] [rbp+2FAh] BYREF
  HLOCAL v62; // [rsp+600h] [rbp+500h]

  v8 = a5 ^ 0x20000000;
  hMem = v34;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v8 = a5;
  v44 = v43;
  v34[0] = 0;
  v43[0] = 0;
  v36 = 65;
  v45 = 65;
  if ( (int)ShStrW::_SetStr((ShStrW *)v43, lpMultiByteStr, 0x24000000u) < 0 )
    goto LABEL_40;
  if ( hMem != v34 )
    LocalFree(hMem);
  v34[0] = 0;
  hMem = v34;
  v36 = 65;
  if ( (int)ShStrW::_SetStr((ShStrW *)v34, a2, v9) < 0 )
  {
LABEL_40:
    if ( hMem != v34 )
      LocalFree(hMem);
    hMem = v34;
    v34[0] = 0;
    v36 = 65;
    if ( v44 != v43 )
      LocalFree(v44);
    return 2147942414LL;
  }
  else
  {
    v10 = v8;
    if ( (v8 & 0x10000000) != 0 )
    {
      v10 = v8 ^ 0x20000000;
      if ( (v8 & 0x20000000) == 0 )
        v10 = v8;
      if ( (v8 & 0x4000000) != 0 )
        v10 ^= 0x4000000u;
    }
    for ( i = v44; *i && *i <= 0x20u; ++i )
      ;
    v31[0] = i;
    v31[1] = i;
    v12 = hMem;
    v31[2] = 0LL;
    v32 = 0;
    v33 = 1LL;
    while ( *v12 && *v12 <= 0x20u )
      ++v12;
    v28[0] = v12;
    v28[1] = v12;
    v28[2] = 0LL;
    v62 = &v61;
    v29 = 0;
    v30 = 1LL;
    v55 = 256;
    v53 = 1LL;
    v54 = 0LL;
    v52 = 0;
    v57 = v10;
    v56 = v10;
    v58 = 0;
    v59 = 1LL;
    v60 = 0;
    v13 = BlendUrls((struct URL *)v31, (struct URL *)v28, (unsigned __int16 **)&v52, v10);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v37[0] = 0;
      v38 = v37;
      v39 = 65;
      if ( (v8 & 0x10000000) != 0 && (v8 & 0x24000000) != 0 )
      {
        lpWideCharStr = v49;
        v49[0] = 0;
        v51 = 65;
        v22 = SHUrlEscape((unsigned __int16 *)v62, (struct ShStrW *)v49, v8);
        v23 = lpWideCharStr;
        v14 = v22;
        ShStrA::Reset((ShStrA *)v37);
        v25 = ShStrA::_SetStr((ShStrA *)v37, v23, v24);
        if ( v25 )
          v14 = v25;
        ShStrW::Reset((ShStrW *)v49);
      }
      else
      {
        v26 = (const WCHAR *)v62;
        ShStrA::Reset((ShStrA *)v37);
        v14 = ShStrA::_SetStr((ShStrA *)v37, v26, v27);
      }
      if ( v14 >= 0 )
        v14 = CopyOutA((struct ShStrA *)v37, a3, a4);
      ShStrA::Reset((ShStrA *)v37);
    }
    else if ( v13 == -2147467259 )
    {
      v47 = v46;
      LOWORD(v46[0]) = 0;
      v48 = 65;
      v14 = SHUrlParse((WCHAR *)v44, (unsigned __int16 *)hMem, v46, v8);
      if ( v14 >= 0 )
      {
        v41 = v40;
        v40[0] = 0;
        v42 = 65;
        v16 = ShStrA::_SetStr((ShStrA *)v40, (LPCWCH)v47, v15);
        if ( v16 && (v14 = v16, v16 < 0) )
        {
          v17 = v41;
        }
        else
        {
          v17 = v41;
          v18 = -1LL;
          do
            ++v18;
          while ( *((_BYTE *)v41 + v18) );
          if ( *a4 > (unsigned int)v18 && a3 )
          {
            v21 = StringCchCopyA(a3, *a4, (const char *)v41);
            v17 = v41;
            v19 = v21;
          }
          else
          {
            v19 = -2147467261;
          }
          *a4 = v18 + (v19 >> 31);
          if ( v19 )
            v14 = v19;
        }
        if ( v17 != v40 )
          LocalFree(v17);
      }
      if ( v47 != v46 )
        LocalFree(v47);
    }
    if ( v55 > 0x100 )
      LocalFree(v62);
    if ( hMem != v34 )
      LocalFree(hMem);
    hMem = v34;
    v34[0] = 0;
    v36 = 65;
    if ( v44 != v43 )
      LocalFree(v44);
    return (unsigned int)v14;
  }
}

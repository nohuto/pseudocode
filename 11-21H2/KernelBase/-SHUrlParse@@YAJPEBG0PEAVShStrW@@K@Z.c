/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180038BE4 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002C7C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800040B0 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180004148 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003B5A4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18003B870 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18003D318 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     CharLowerW @ 0x18004A7C0 (CharLowerW.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     StrRChrW @ 0x18006C640 (StrRChrW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18006CE18 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006FFD0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, unsigned __int16 **a3, int a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  __int16 v11; // r15
  int v12; // eax
  const WCHAR *v14; // rdx
  PWSTR v15; // rax
  WCHAR *v16; // rbx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rbx
  const WCHAR *v19; // rdx
  signed int v20; // eax
  const WCHAR *v21; // rbx
  signed int v22; // eax
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpStringa[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v26[2]; // [rsp+60h] [rbp-A0h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  _OWORD v28[5]; // [rsp+80h] [rbp-80h] BYREF
  char *v29[17]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v31; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v32[18]; // [rsp+170h] [rbp+70h] BYREF
  int v33; // [rsp+200h] [rbp+100h]
  const WCHAR *v34[10]; // [rsp+210h] [rbp+110h] BYREF

  v32[17] = (unsigned __int16 *)v32;
  LOWORD(v32[0]) = 0;
  LOWORD(v29[0]) = 0;
  psz1 = (PCWSTR)v29;
  v33 = 65;
  v31 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = lpString;
    goto LABEL_25;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v29, a4);
  if ( v8 < 0 )
    goto LABEL_31;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = L":///";
LABEL_25:
    v8 = ShStrW::_SetStr((char **)a3, v14);
    if ( v8 >= 0 )
      goto LABEL_26;
LABEL_31:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_26;
  }
  v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v28, a1, v32, (struct _UrlParts *)v34, a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_31;
  if ( v9 )
  {
    v23 = v28[0];
    *(_OWORD *)lpStringa = v28[2];
    *(_OWORD *)pszStart = v28[1];
    v27 = v28[4];
    *(_OWORD *)v26 = v28[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v28, v34, (struct _UrlParts *)&v23);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    v11 = v23;
    if ( !pszStart[1] || (v23 & 2) == 0 )
      goto LABEL_9;
    v15 = StrRChrW(pszStart[1], 0LL, 0x40u);
    v16 = v15;
    if ( !v15 )
      v16 = (WCHAR *)pszStart[1];
    CharLowerW(v16);
    v17 = StrChrW(v16, 0x3Au);
    v18 = v17;
    if ( !v17 || !v10 )
      goto LABEL_9;
    switch ( v10 )
    {
      case 1:
        v19 = L":21";
        break;
      case 2:
        v19 = L":80";
        break;
      case 3:
        v19 = L":70";
        break;
      case 11:
        v19 = L":443";
        break;
      default:
LABEL_9:
        if ( LODWORD(lpStringa[1]) )
          CanonSegments(lpStringa[0], (unsigned int)lpStringa[1], v11 & 0x200);
        if ( LODWORD(v26[1]) )
        {
          CanonSegments(v26[0], (unsigned int)v26[1], 0);
          CanonCombineSegs((struct _UrlParts *)&v23);
        }
        goto LABEL_13;
    }
    if ( !StrCmpW(v17, v19) )
      *v18 = 0;
    goto LABEL_9;
  }
LABEL_13:
  if ( v10 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v20 = ShStrW::_SetStr((char **)a3, L"file://");
    v8 = v20;
    if ( v20 < 0 )
      goto LABEL_31;
    v12 = BuildDosPath((struct _UrlParts *)&v23, a3, a4);
  }
  else
  {
    v12 = BuildUrl((struct _UrlParts *)&v23, a4, a3);
  }
  v8 = v12;
  if ( v12 < 0 )
    goto LABEL_31;
  if ( (a4 & 0x10000000) != 0 )
  {
    v8 = SHUrlUnescapeW(a3[17], a4);
    if ( v8 < 0 )
      goto LABEL_31;
  }
  if ( (a4 & 0x24000000) != 0 )
  {
    v21 = a3[17];
    ShStrW::Reset((ShStrW *)v29);
    v22 = ShStrW::_SetStr(v29, v21);
    v8 = v22;
    if ( v22 < 0 )
      goto LABEL_31;
    v8 = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
    if ( v8 < 0 )
      goto LABEL_31;
  }
  if ( a4 < 0 && LODWORD(pszStart[0]) == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_26:
  ShStrW::Reset((ShStrW *)v29);
  ShStrW::Reset((ShStrW *)v32);
  return (unsigned int)v8;
}

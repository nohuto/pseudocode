/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18001E454 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800230C8 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     CharLowerW @ 0x180024490 (CharLowerW.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BB20 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18005BD98 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18005C168 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18005C284 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x1800675A0 (StrRChrW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x18012D504 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18012D808 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18012E674 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, char **a3, signed int a4)
{
  signed int v8; // ebx
  int v9; // eax
  int v10; // r14d
  __int16 v11; // r15
  int v12; // eax
  unsigned __int16 **v13; // r14
  signed int Error; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // r9
  signed __int64 v21; // rsi
  __int16 v22; // ax
  char *v23; // rax
  PWSTR v24; // rax
  WCHAR *v25; // rbx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rbx
  const WCHAR *v28; // rdx
  unsigned int v29; // eax
  unsigned __int64 v30; // r14
  __int64 v31; // rdx
  char *v32; // rcx
  __int64 v33; // r9
  signed __int64 v34; // r15
  __int16 v35; // ax
  char *v36; // rax
  const WCHAR *v37; // rbx
  int v38; // eax
  __int128 v39; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszStart[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpStringa[2]; // [rsp+60h] [rbp-A0h]
  LPCWSTR v42[2]; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  _OWORD v44[5]; // [rsp+90h] [rbp-70h] BYREF
  char *v45[17]; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR psz1; // [rsp+168h] [rbp+68h]
  int v47; // [rsp+170h] [rbp+70h]
  unsigned __int16 *v48[18]; // [rsp+180h] [rbp+80h] BYREF
  int v49; // [rsp+210h] [rbp+110h]
  _BYTE v50[80]; // [rsp+220h] [rbp+120h] BYREF

  v48[17] = (unsigned __int16 *)v48;
  LOWORD(v48[0]) = 0;
  LOWORD(v45[0]) = 0;
  psz1 = (PCWSTR)v45;
  v49 = 65;
  v47 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    Error = ShStrW::_SetStr(a3, lpString);
LABEL_32:
    v8 = Error;
    goto LABEL_22;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v45, a4);
  if ( v8 < 0 )
    goto LABEL_27;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v16 = lstrlenW(L":///");
    v17 = v16;
    if ( !v16 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_32;
    }
    v8 = ShStrW::SetSize((ShStrW *)a3, v16 + 1);
    if ( v8 >= 0 )
    {
      v18 = *((unsigned int *)a3 + 36);
      v19 = a3[17];
      if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
      {
        v8 = -2147024809;
        if ( !*((_DWORD *)a3 + 36) )
          goto LABEL_22;
        goto LABEL_46;
      }
      if ( v17 > 0x7FFFFFFE )
      {
        v8 = -2147024809;
LABEL_46:
        *(_WORD *)v19 = 0;
        goto LABEL_22;
      }
      v20 = (unsigned int)v17 - v18;
      v21 = (char *)L":///" - v19;
      do
      {
        if ( !(v20 + v18) )
          break;
        v22 = *(_WORD *)&v19[v21];
        if ( !v22 )
          break;
        *(_WORD *)v19 = v22;
        v19 += 2;
        --v18;
      }
      while ( v18 );
      v23 = v19 - 2;
      if ( v18 )
        v23 = v19;
      v8 = v18 == 0 ? 0x8007007A : 0;
      *(_WORD *)v23 = 0;
    }
LABEL_22:
    if ( v8 >= 0 )
      goto LABEL_23;
LABEL_27:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_23;
  }
  v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v44, a1, v48, (struct _UrlParts *)v50, a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_27;
  if ( v9 )
  {
    v39 = v44[0];
    *(_OWORD *)lpStringa = v44[2];
    *(_OWORD *)pszStart = v44[1];
    v43 = v44[4];
    *(_OWORD *)v42 = v44[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v44, (struct _UrlParts *)v50, (struct _UrlParts *)&v39);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    v11 = v39;
    if ( !pszStart[1] || (v39 & 2) == 0 )
      goto LABEL_9;
    v24 = StrRChrW(pszStart[1], 0LL, 0x40u);
    v25 = v24;
    if ( !v24 )
      v25 = (WCHAR *)pszStart[1];
    CharLowerW(v25);
    v26 = StrChrW(v25, 0x3Au);
    v27 = v26;
    if ( !v26 || !v10 )
      goto LABEL_9;
    if ( v10 == 1 )
    {
      if ( !StrCmpW(v26, L":21") )
LABEL_62:
        *v27 = 0;
    }
    else
    {
      switch ( v10 )
      {
        case 2:
          v28 = L":80";
          break;
        case 3:
          v28 = L":70";
          break;
        case 11:
          v28 = L":443";
          break;
        default:
          goto LABEL_9;
      }
      if ( !StrCmpW(v26, v28) )
        goto LABEL_62;
    }
LABEL_9:
    if ( LODWORD(lpStringa[1]) )
      CanonSegments(lpStringa[0], (unsigned int)lpStringa[1], v11 & 0x200);
    if ( LODWORD(v42[1]) )
    {
      CanonSegments(v42[0], (unsigned int)v42[1], 0);
      CanonCombineSegs((struct _UrlParts *)&v39);
    }
  }
  if ( v10 != 9 || (a4 & 0x10000) == 0 )
  {
    v12 = BuildUrl((struct _UrlParts *)&v39, a4, (struct ShStrW *)a3);
    goto LABEL_15;
  }
  ShStrW::Reset((ShStrW *)a3);
  v29 = lstrlenW(L"file://");
  v30 = v29;
  if ( v29 )
  {
    v8 = ShStrW::SetSize((ShStrW *)a3, v29 + 1);
    if ( v8 >= 0 )
    {
      v31 = *((unsigned int *)a3 + 36);
      v32 = a3[17];
      if ( (unsigned __int64)(v31 - 1) > 0x7FFFFFFE )
      {
        v8 = -2147024809;
        if ( !*((_DWORD *)a3 + 36) )
          goto LABEL_79;
      }
      else
      {
        if ( v30 <= 0x7FFFFFFE )
        {
          v33 = v30 - v31;
          v34 = (char *)L"file://" - v32;
          do
          {
            if ( !(v33 + v31) )
              break;
            v35 = *(_WORD *)&v32[v34];
            if ( !v35 )
              break;
            *(_WORD *)v32 = v35;
            v32 += 2;
            --v31;
          }
          while ( v31 );
          v36 = v32 - 2;
          if ( v31 )
            v36 = v32;
          v8 = v31 == 0 ? 0x8007007A : 0;
          *(_WORD *)v36 = 0;
          goto LABEL_79;
        }
        v8 = -2147024809;
      }
      *(_WORD *)v32 = 0;
    }
  }
  else
  {
    v8 = ResultFromKnownLastError();
  }
LABEL_79:
  if ( v8 < 0 )
    goto LABEL_27;
  v12 = BuildDosPath((struct _UrlParts *)&v39, (struct ShStrW *)a3, a4);
LABEL_15:
  v8 = v12;
  if ( v12 < 0 )
    goto LABEL_27;
  v13 = (unsigned __int16 **)(a3 + 17);
  if ( (a4 & 0x10000000) != 0 )
  {
    v8 = SHUrlUnescapeW(*v13, a4);
    if ( v8 < 0 )
      goto LABEL_27;
  }
  if ( (a4 & 0x24000000) != 0 )
  {
    v37 = *v13;
    ShStrW::Reset((ShStrW *)v45);
    v38 = ShStrW::_SetStr(v45, v37);
    v8 = v38;
    if ( v38 < 0 )
      goto LABEL_27;
    v8 = SHUrlEscape((WCHAR *)psz1, (struct ShStrW *)a3, a4);
    if ( v8 < 0 )
      goto LABEL_27;
  }
  if ( a4 < 0 && LODWORD(pszStart[0]) == 9 )
    WininetFixFileSlashes(*v13);
LABEL_23:
  ShStrW::Reset((ShStrW *)v45);
  ShStrW::Reset((ShStrW *)v48);
  return (unsigned int)v8;
}

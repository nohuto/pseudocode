/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0
 * Callers:
 *     UrlCreateFromPathW @ 0x18005B2F0 (UrlCreateFromPathW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x18012EC90 (UrlCreateFromPathA.c)
 * Callees:
 *     PathIsURLW @ 0x18001D940 (PathIsURLW.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002195C (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x1800232A0 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023384 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x1800233CC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180023618 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180023930 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18005B5E0 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BB20 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18005BD98 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18012E674 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  signed int Error; // ebx
  int v7; // r15d
  unsigned __int16 *v8; // rsi
  const WCHAR *v9; // rax
  int v10; // eax
  unsigned int v11; // r14d
  int v13; // eax
  unsigned int v14; // eax
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // rsi
  __int16 v20; // ax
  char *v21; // rax
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+60h] [rbp-A0h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+80h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  __int128 v32; // [rsp+C0h] [rbp-40h]
  __int128 v33; // [rsp+D0h] [rbp-30h]
  char *v34[17]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v35; // [rsp+168h] [rbp+68h]
  int v36; // [rsp+170h] [rbp+70h]
  _WORD v37[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v38; // [rsp+208h] [rbp+108h]
  int v39; // [rsp+210h] [rbp+110h]
  _WORD v40[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v41; // [rsp+2A8h] [rbp+1A8h]
  int v42; // [rsp+2B0h] [rbp+1B0h]

  LOWORD(v34[0]) = 0;
  v35 = (unsigned __int16 *)v34;
  v36 = 65;
  if ( !PathIsURLW(lpString) )
  {
    ShStrW::Reset((ShStrW *)a2);
    ShStrW::Reset((ShStrW *)v34);
    Error = ShStrW::_SetStr(v34, lpString);
    TrimAndStripInsignificantWhite(v35);
    if ( Error < 0 )
    {
LABEL_17:
      v11 = Error;
      goto LABEL_18;
    }
    v40[0] = 0;
    v41 = v40;
    v42 = 65;
    v38 = v37;
    v23 = v35;
    v37[0] = 0;
    v39 = 65;
    memset_0(&v29, 0, 0x50uLL);
    LODWORD(v30) = 9;
    *((_QWORD *)&v29 + 1) = L"file";
    LODWORD(v29) = 8;
    BreakFragment((const WCHAR **)&v23, (struct _UrlParts *)&v29);
    BreakServer(&v23, (struct _UrlParts *)&v29, 1);
    BreakPath((const unsigned __int16 **)&v23, (struct _UrlParts *)&v29);
    v24 = v29;
    v26 = v31;
    *(_OWORD *)lpWideCharStr = v30;
    v28 = v33;
    v27 = v32;
    if ( (a3 & 0x10000) != 0
      || (v7 = a3 | 0x1000,
          Error = EscapePath((struct _UrlParts *)&v29, a3 | 0x1000, (struct _UrlParts *)&v24, (struct ShStrW *)v40),
          Error < 0) )
    {
      v8 = (unsigned __int16 *)lpWideCharStr[1];
    }
    else
    {
      v8 = (unsigned __int16 *)lpWideCharStr[1];
      if ( !lpWideCharStr[1] )
      {
LABEL_6:
        v9 = &pszBase;
        if ( (v24 & 0x100) == 0 )
          v9 = v8;
        lpWideCharStr[1] = v9;
LABEL_9:
        if ( Error < 0 )
          goto LABEL_16;
        if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
        {
          v10 = BuildUrl((struct _UrlParts *)&v24, a3, (struct ShStrW *)a2);
LABEL_13:
          Error = v10;
          if ( v10 >= 0 && a3 < 0 )
            WininetFixFileSlashes(a2[17]);
          goto LABEL_16;
        }
        ShStrW::Reset((ShStrW *)a2);
        v14 = lstrlenW(L"file://");
        v15 = v14;
        if ( !v14 )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_43;
        }
        Error = ShStrW::SetSize((ShStrW *)a2, v14 + 1);
        if ( Error >= 0 )
        {
          v16 = *((unsigned int *)a2 + 36);
          v17 = (char *)a2[17];
          if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
          {
            Error = -2147024809;
            if ( !*((_DWORD *)a2 + 36) )
              goto LABEL_43;
            goto LABEL_42;
          }
          if ( v15 > 0x7FFFFFFE )
          {
            Error = -2147024809;
LABEL_42:
            *(_WORD *)v17 = 0;
            goto LABEL_43;
          }
          v18 = v15 - v16;
          v19 = (char *)L"file://" - v17;
          do
          {
            if ( !(v18 + v16) )
              break;
            v20 = *(_WORD *)&v17[v19];
            if ( !v20 )
              break;
            *(_WORD *)v17 = v20;
            v17 += 2;
            --v16;
          }
          while ( v16 );
          v21 = v17 - 2;
          if ( v16 )
            v21 = v17;
          Error = v16 == 0 ? 0x8007007A : 0;
          *(_WORD *)v21 = 0;
        }
LABEL_43:
        if ( Error >= 0 )
        {
          v10 = BuildDosPath((struct _UrlParts *)&v24, (struct ShStrW *)a2, a3);
          goto LABEL_13;
        }
LABEL_16:
        ShStrW::Reset((ShStrW *)v37);
        ShStrW::Reset((ShStrW *)v40);
        goto LABEL_17;
      }
      if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v7, &v22) )
      {
        Error = ShStrW::SetSize((ShStrW *)v37, v22);
        if ( Error >= 0 )
        {
          v23 = v38;
          EscapeString(v8, v7, v38, v22, &v23, &v22);
          v8 = v38;
          lpWideCharStr[1] = v38;
        }
      }
    }
    if ( v8 )
      goto LABEL_9;
    goto LABEL_6;
  }
  ShStrW::Reset((ShStrW *)a2);
  v13 = ShStrW::_SetStr((char **)a2, lpString);
  if ( v13 < 0 )
    v11 = v13;
  else
    v11 = 1;
LABEL_18:
  ShStrW::Reset((ShStrW *)v34);
  return v11;
}

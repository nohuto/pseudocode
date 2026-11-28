/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0
 * Callers:
 *     UrlCreateFromPathW @ 0x18003A880 (UrlCreateFromPathW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006C9CC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x1800FFF40 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002C7C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18003A930 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18003B2D4 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18003B308 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003B5A4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18003B870 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     PathIsURLW @ 0x18003D2E0 (PathIsURLW.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003D444 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18003D5AC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x18003D740 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18003D894 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18003DEB0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  unsigned int v6; // r8d
  int v7; // ebx
  unsigned int v8; // r14d
  unsigned __int16 *v9; // rsi
  const WCHAR *v10; // rax
  int v11; // eax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+90h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int128 v24; // [rsp+B0h] [rbp-50h]
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]
  _WORD v27[68]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v28; // [rsp+168h] [rbp+68h]
  int v29; // [rsp+170h] [rbp+70h]
  _WORD v30[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v31; // [rsp+208h] [rbp+108h]
  int v32; // [rsp+210h] [rbp+110h]
  _WORD v33[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v34; // [rsp+2A8h] [rbp+1A8h]
  int v35; // [rsp+2B0h] [rbp+1B0h]

  v27[0] = 0;
  v28 = v27;
  v29 = 65;
  if ( PathIsURLW(lpString) )
  {
    ShStrW::Reset((ShStrW *)a2);
    v7 = ShStrW::_SetStr((ShStrW *)a2, lpString, v13);
    if ( v7 >= 0 )
      v7 = 1;
  }
  else
  {
    ShStrW::Reset((ShStrW *)a2);
    ShStrW::Reset((ShStrW *)v27);
    v7 = ShStrW::_SetStr((ShStrW *)v27, lpString, v6);
    TrimAndStripInsignificantWhite(v28);
    if ( v7 >= 0 )
    {
      v33[0] = 0;
      v34 = v33;
      v35 = 65;
      v31 = v30;
      v16 = v28;
      v30[0] = 0;
      v32 = 65;
      memset_0(&v22, 0, 0x50uLL);
      LODWORD(v23) = 9;
      *((_QWORD *)&v22 + 1) = L"file";
      LODWORD(v22) = 8;
      BreakFragment((const unsigned __int16 *const *)&v16, (struct _UrlParts *)&v22);
      BreakServer(&v16, (struct _UrlParts *)&v22, 1);
      BreakPath(&v16, (struct _UrlParts *)&v22);
      v17 = v22;
      v19 = v24;
      *(_OWORD *)lpWideCharStr = v23;
      v21 = v26;
      v20 = v25;
      if ( (a3 & 0x10000) != 0
        || (v8 = a3 | 0x1000,
            v7 = EscapePath((struct _UrlParts *)&v22, a3 | 0x1000, (struct _UrlParts *)&v17, (struct ShStrW *)v33),
            v7 < 0) )
      {
        v9 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v9 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_6:
          v10 = &word_1802606E0;
          if ( (v17 & 0x100) == 0 )
            v10 = v9;
          lpWideCharStr[1] = v10;
LABEL_9:
          if ( v7 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v11 = BuildUrl((struct _UrlParts *)&v17, a3, (struct ShStrW *)a2);
LABEL_13:
              v7 = v11;
              if ( v11 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_16;
            }
            ShStrW::Reset((ShStrW *)a2);
            v7 = ShStrW::_SetStr((ShStrW *)a2, L"file://", v14);
            if ( v7 >= 0 )
            {
              v11 = BuildDosPath((struct _UrlParts *)&v17, (struct ShStrW *)a2, a3);
              goto LABEL_13;
            }
          }
LABEL_16:
          ShStrW::Reset((ShStrW *)v30);
          ShStrW::Reset((ShStrW *)v33);
          goto LABEL_17;
        }
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v8, &v15) )
        {
          v7 = ShStrW::SetSize((ShStrW *)v30, v15);
          if ( v7 >= 0 )
          {
            v16 = v31;
            EscapeString(v9, v8, v31, v15, &v16, &v15);
            v9 = v31;
            lpWideCharStr[1] = v31;
          }
        }
      }
      if ( v9 )
        goto LABEL_9;
      goto LABEL_6;
    }
  }
LABEL_17:
  ShStrW::Reset((ShStrW *)v27);
  return (unsigned int)v7;
}

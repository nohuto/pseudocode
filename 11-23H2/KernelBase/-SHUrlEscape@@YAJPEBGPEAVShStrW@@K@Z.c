/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC
 * Callers:
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x18012EDF0 (UrlEscapeA.c)
 * Callees:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180021310 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800230C8 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18005B5E0 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BB20 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18012DA20 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlEscape(WCHAR *lpString, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v8; // esi
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpStringa; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v16[2]; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+C8h] [rbp-38h]
  unsigned __int16 **v21; // [rsp+108h] [rbp+8h]
  int v22; // [rsp+110h] [rbp+10h]
  char *v23[17]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v24; // [rsp+1A8h] [rbp+A8h]
  int v25; // [rsp+1B0h] [rbp+B0h]
  _WORD v26[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v27; // [rsp+248h] [rbp+148h]
  int v28; // [rsp+250h] [rbp+150h]

  v25 = 65;
  LOWORD(v23[0]) = 0;
  v24 = (unsigned __int16 *)v23;
  if ( lpString && a2 )
  {
    if ( (a3 & 0x4000000) != 0 )
    {
      v6 = EscapeSpaces(lpString, a2, a3);
      goto LABEL_6;
    }
    if ( (a3 & 0x2000) != 0 )
    {
      LOWORD(v16[0]) = 0;
      v21 = v16;
      v22 = 65;
      EscapeSegments(lpString, 1u, a3, (struct _UrlParts *)&v9, v16);
      ShStrW::Reset(a2);
      ShStrW::_SetStr((char **)a2, lpStringa);
      ShStrW::Reset((ShStrW *)v16);
      v6 = 0;
LABEL_6:
      ShStrW::Reset((ShStrW *)v23);
      return v6;
    }
    ShStrW::Reset(a2);
    ShStrW::Reset((ShStrW *)v23);
    if ( (int)ShStrW::_SetStr(v23, lpString) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v27 = v26;
      v26[0] = 0;
      v28 = 65;
      BreakUrls(v24, (struct _UrlParts *)&v9, 0LL, 0LL, 0LL, 0);
      memset_0(v16, 0, 0x50uLL);
      v16[1] = v10;
      v17 = v11;
      v18 = v12;
      v8 = EscapePath((struct _UrlParts *)&v9, a3, (struct _UrlParts *)v16, (struct ShStrW *)v26);
      if ( v8 >= 0 )
      {
        v19 = v14;
        v20 = v15;
        LODWORD(v16[0]) = v9;
        v8 = BuildUrl((struct _UrlParts *)v16, a3, a2);
      }
      ShStrW::Reset((ShStrW *)v26);
    }
    ShStrW::Reset((ShStrW *)v23);
    return (unsigned int)v8;
  }
  else
  {
    ShStrW::Reset((ShStrW *)v23);
    return 2147942487LL;
  }
}

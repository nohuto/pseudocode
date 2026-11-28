/*
 * XREFs of UrlIsW @ 0x18003DB00
 * Callers:
 *     UrlIsNoHistoryW @ 0x180007790 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x1801006B0 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x1801007F0 (UrlIsOpaqueW.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18003D318 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18003E164 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CF80 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  unsigned int v2; // ebx
  const WCHAR *v4; // rsi
  WCHAR v5; // ax
  unsigned int v6; // edx
  unsigned __int16 v7; // r8
  int v8; // eax
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int v11; // r8d
  __int32 v12; // edi
  unsigned int v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v14[16]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v15; // [rsp+80h] [rbp-80h]
  _WORD v16[68]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v17; // [rsp+118h] [rbp+18h]
  int v18; // [rsp+120h] [rbp+20h]

  v2 = 0;
  v4 = pszUrl;
  if ( pszUrl )
  {
    v5 = *pszUrl;
    v6 = 0;
    if ( *pszUrl )
    {
      while ( v5 != 58 )
      {
        if ( (v5 & 0xFF80) == 0 && v5 )
        {
          v7 = (char)v5;
          if ( (unsigned __int16)((char)v5 - 32) > 0x5Fu || (v8 = 1, (word_18028E580[v7 - 32] & 5) == 0) )
            v8 = 0;
          if ( v8 )
          {
            ++pszUrl;
            ++v6;
            v5 = *pszUrl;
            if ( *pszUrl )
              continue;
          }
        }
        return v2;
      }
      if ( v6 > 1 )
      {
        v16[0] = 0;
        v17 = v16;
        v18 = 65;
        SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(v4, v6, v13);
        if ( UrlIs )
        {
          switch ( UrlIs )
          {
            case URLIS_OPAQUE:
              v2 = v13[0] & 1;
              goto LABEL_16;
            case URLIS_FILEURL:
              LOBYTE(v2) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
LABEL_16:
              ShStrW::Reset((ShStrW *)v16);
              return v2;
            case URLIS_NOHISTORY:
              v2 = v13[0] & 4;
              goto LABEL_16;
            case URLIS_APPLIABLE:
              if ( SchemeTypeAndFlagsW || (unsigned int)UrlGuessScheme(v4, (struct ShStrW *)v16) )
                goto LABEL_16;
              break;
            default:
              if ( (unsigned int)(UrlIs - 5) > 1 )
                goto LABEL_16;
              ShStrW::Reset((ShStrW *)v16);
              if ( (int)ShStrW::_SetStr((ShStrW *)v16, v4, v11) < 0
                || (int)BreakUrls(v17, (struct _UrlParts *)v14, 0LL, 0LL, 0LL, 0) < 0 )
              {
                goto LABEL_16;
              }
              v12 = UrlIs - 5;
              if ( v12 )
              {
                if ( v12 != 1 || !v15 || !*v15 )
                  goto LABEL_16;
              }
              else if ( v14[10] && (v14[0] & 0x1000) == 0 )
              {
                goto LABEL_16;
              }
              break;
          }
        }
        v2 = 1;
        goto LABEL_16;
      }
    }
  }
  return v2;
}

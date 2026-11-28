/*
 * XREFs of UrlIsA @ 0x1801006B0
 * Callers:
 *     UrlIsNoHistoryA @ 0x1801007B0 (UrlIsNoHistoryA.c)
 *     UrlIsOpaqueA @ 0x1801007D0 (UrlIsOpaqueA.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     UrlIsW @ 0x18003DB00 (UrlIsW.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800916C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800B2ADC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800FF7D4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 */

BOOL __stdcall UrlIsA(PCSTR pszUrl, URLIS UrlIs)
{
  BOOL IsW; // ebx
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v8; // [rsp+20h] [rbp-79h] BYREF
  unsigned int v9[3]; // [rsp+24h] [rbp-75h] BYREF
  _WORD v10[68]; // [rsp+30h] [rbp-69h] BYREF
  PCWSTR pszUrla; // [rsp+B8h] [rbp+1Fh]
  int v12; // [rsp+C0h] [rbp+27h]

  IsW = 0;
  if ( pszUrl )
  {
    SchemeA = FindSchemeA((char *)pszUrl, v9);
    if ( SchemeA )
    {
      SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v9[0], &v8);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            return v8 & 1;
          case URLIS_NOHISTORY:
            return v8 & 4;
          case URLIS_FILEURL:
            LOBYTE(IsW) = SchemeTypeAndFlagsA == 9;
            break;
          default:
            v10[0] = 0;
            pszUrla = v10;
            v12 = 65;
            ShStrW::Reset((ShStrW *)v10);
            if ( (int)ShStrW::_SetStr((ShStrW *)v10, pszUrl) >= 0 )
              IsW = UrlIsW(pszUrla, UrlIs);
            ShStrW::Reset((ShStrW *)v10);
            break;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return IsW;
}

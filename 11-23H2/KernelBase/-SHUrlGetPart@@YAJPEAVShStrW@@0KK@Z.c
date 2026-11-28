/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800237D8
 * Callers:
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x18005C380 (UrlGetPartA.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800230C8 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180082650 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  unsigned int v7; // r9d
  const WCHAR *v8; // rdx
  int result; // eax
  _BYTE v10[8]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-60h]
  int v12; // [rsp+40h] [rbp-58h]
  const WCHAR *v13; // [rsp+48h] [rbp-50h]
  const WCHAR *v14; // [rsp+70h] [rbp-28h]
  unsigned __int16 v15; // [rsp+80h] [rbp-18h] BYREF

  BreakUrls(a1[17], (struct _UrlParts *)v10, 0LL, 0LL, 0LL, 0);
  ShStrW::Reset(a2);
  if ( (a4 & 1) == 0
    || (result = ShStrW::_SetStr((char **)a2, lpString), result >= 0)
    && (v15 = 58, result = ShStrW::Append(a2, &v15, 1u), result >= 0) )
  {
    switch ( a3 )
    {
      case 1u:
        ShStrW::Reset(a2);
        v8 = lpString;
        return ShStrW::_SetStr((char **)a2, v8);
      case 2u:
        if ( v12 == 9 )
        {
          ShStrW::Reset(a2);
          v8 = v13;
          return ShStrW::_SetStr((char **)a2, v8);
        }
        break;
      case 3u:
      case 4u:
      case 5u:
        break;
      case 6u:
        ShStrW::Reset(a2);
        v8 = v14;
        return ShStrW::_SetStr((char **)a2, v8);
      default:
        return -2147418113;
    }
    if ( (v10[0] & 2) != 0 )
      return InternetGetPart(a3, (struct _UrlParts *)v10, a2, v7);
    else
      return -2147467259;
  }
  return result;
}

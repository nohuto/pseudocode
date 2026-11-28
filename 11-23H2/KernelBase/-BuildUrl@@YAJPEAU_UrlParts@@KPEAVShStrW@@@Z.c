/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BB20
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BEB4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BF68 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, struct ShStrW *a3)
{
  int result; // eax
  const unsigned __int16 *v5; // rdx
  unsigned int v8; // edx
  unsigned __int16 v9; // [rsp+20h] [rbp-18h] BYREF

  result = 0;
  v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
  if ( v5 )
  {
    result = ShStrW::Append(a3, v5, 0xFFFFFFFF);
    if ( result < 0 )
      return result;
    v9 = 58;
    result = ShStrW::Append(a3, &v9, 1u);
  }
  if ( result >= 0 )
  {
    result = BuildServer(a1, a2, a3);
    if ( result >= 0 )
    {
      result = BuildPath(a1, v8, a3);
      if ( result >= 0 )
      {
        result = 0;
        if ( *((_QWORD *)a1 + 8) )
        {
          v9 = 63;
          result = ShStrW::Append(a3, &v9, 1u);
          if ( result < 0 )
            return result;
          result = ShStrW::Append(a3, *((const unsigned __int16 **)a1 + 8), 0xFFFFFFFF);
        }
        if ( result >= 0 )
        {
          result = 0;
          if ( *((_QWORD *)a1 + 9) )
          {
            v9 = 35;
            result = ShStrW::Append(a3, &v9, 1u);
            if ( result >= 0 )
              return ShStrW::Append(a3, *((const unsigned __int16 **)a1 + 9), 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}

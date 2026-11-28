/*
 * XREFs of StrCmpNICW @ 0x18003BEC0
 * Callers:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x18003A7B0 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x18003D1B0 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18003D788 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18003E164 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CF80 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v3; // r10d
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v6 = *pszStr1++;
    v7 = *pszStr2++;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    v9 = v7 + 32;
    if ( (unsigned int)(v7 - 65) > 0x19 )
      v9 = v7;
    --v3;
  }
  while ( v3 && v8 && v8 == v9 );
  return v8 - v9;
}

/*
 * XREFs of StrCmpNICW @ 0x18002DA90
 * Callers:
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002D00C (-CompareExtW@@YAHPEBG_K@Z.c)
 *     UrlIsW @ 0x18002D4A0 (UrlIsW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002DAF0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180035F28 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012EB5C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v5; // eax
  int v6; // edx

  if ( !nChar )
    return 0;
  do
  {
    v5 = *pszStr1++;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 += 32;
    v6 = *pszStr2++;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 += 32;
    --nChar;
  }
  while ( nChar && v5 && v5 == v6 );
  return v5 - v6;
}

/*
 * XREFs of StrCmpNCW @ 0x1800246B0
 * Callers:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180020FDC (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800245F0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNCW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  if ( !nChar )
    return 0;
  while ( --nChar && *pszStr1 && *pszStr1 == *pszStr2 )
  {
    ++pszStr1;
    ++pszStr2;
  }
  return *pszStr1 - *pszStr2;
}

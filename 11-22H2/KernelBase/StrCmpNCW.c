/*
 * XREFs of StrCmpNCW @ 0x1800246B0
 * Callers:
 *     sub_180020FDC @ 0x180020FDC (sub_180020FDC.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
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

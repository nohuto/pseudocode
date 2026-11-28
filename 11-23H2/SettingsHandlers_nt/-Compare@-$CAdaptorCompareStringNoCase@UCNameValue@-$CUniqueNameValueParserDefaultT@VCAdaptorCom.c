/*
 * XREFs of ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x1802418C8
 * Callers:
 *     ?BinarySearch@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SA_NPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@PEAH@Z @ 0x180241560 (-BinarySearch@-$CSortAlgorithmsT@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 * Callees:
 *     <none>
 */

int __fastcall CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
        const wchar_t *a1,
        const wchar_t *a2)
{
  if ( a1 == a2 )
    return 0;
  if ( !a2 )
    a2 = (const wchar_t *)&pszDefault;
  if ( !a1 )
    a1 = (const wchar_t *)&pszDefault;
  return _o__wcsicmp(a1, a2);
}

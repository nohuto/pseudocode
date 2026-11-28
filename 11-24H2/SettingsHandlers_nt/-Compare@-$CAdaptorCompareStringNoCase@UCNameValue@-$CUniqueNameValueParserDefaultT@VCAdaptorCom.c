/*
 * XREFs of ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x18028E6B4
 * Callers:
 *     ?BinarySearch@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SA_NPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@PEAH@Z @ 0x18028E328 (-BinarySearch@-$CSortAlgorithmsT@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
        const WCHAR *a1,
        const WCHAR *a2)
{
  if ( a1 == a2 )
    return 0LL;
  if ( !a2 )
    a2 = &LocaleName;
  if ( !a1 )
    a1 = &LocaleName;
  return _o__wcsicmp(a1, a2);
}

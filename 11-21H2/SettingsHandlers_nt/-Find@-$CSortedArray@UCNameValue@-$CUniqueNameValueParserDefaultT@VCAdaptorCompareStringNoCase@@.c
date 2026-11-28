/*
 * XREFs of ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0
 * Callers:
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180214D30 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180215120 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215188 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215290 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x1802157D0 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215870 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     <none>
 */

char __fastcall CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
        __int64 a1,
        const WCHAR *a2,
        int *a3)
{
  int v3; // r15d
  int *v4; // rsi
  __int64 v5; // r12
  int v7; // ebx
  unsigned int v8; // edi
  signed int v9; // r13d
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rdx
  char result; // al

  v3 = *(_DWORD *)(a1 + 4);
  v4 = a3;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v7 = 0;
    if ( v3 <= 0 )
      goto LABEL_21;
    v8 = *(_DWORD *)(a1 + 4);
    do
    {
      v9 = (v8 >> 1) + v7;
      v10 = *(const WCHAR **)(v5 + 16LL * v9);
      if ( v10 == a2 )
        goto LABEL_11;
      v11 = a2;
      v12 = &pszDefault;
      if ( !a2 )
        v11 = &pszDefault;
      if ( v10 )
        v12 = *(const WCHAR **)(v5 + 16LL * v9);
      if ( (int)_o__wcsicmp(v12, v11) >= 0 )
      {
LABEL_11:
        v8 >>= 1;
      }
      else
      {
        v7 = v9 + 1;
        v8 += -1 - (v8 >> 1);
      }
    }
    while ( (int)v8 > 0 );
    v4 = a3;
    if ( v7 >= v3 )
      goto LABEL_21;
    v13 = *(const WCHAR **)(v5 + 16LL * v7);
    if ( a2 == v13 )
      goto LABEL_20;
    v14 = &pszDefault;
    if ( v13 )
      v14 = *(const WCHAR **)(v5 + 16LL * v7);
    if ( !a2 )
      a2 = &pszDefault;
    if ( (int)_o__wcsicmp(a2, v14) >= 0 )
LABEL_20:
      result = 1;
    else
LABEL_21:
      result = 0;
    if ( v4 )
      *v4 = v7;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}

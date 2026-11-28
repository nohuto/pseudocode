/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180242748
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18023DF24 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802414EC (--1-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCA.c)
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z @ 0x1802422A4 (-Parse@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x1802422F0 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242338 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242424 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x180242900 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242948 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242B3C (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 */

__int64 __fastcall CNameValuePairs::ParsePolicy(CNameValuePairs *this, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD v7[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]

  v7[0] = 0;
  v7[1] = 0;
  v8 = 0LL;
  memset_0(this, 0, 0x88uLL);
  v4 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::Parse((__int64)v7, a2);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseLicenseState((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseNotificationID((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"GraceEndDate", (char *)this + 40);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"SkuId", (char *)this + 24);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseInt((__int64)v7, (__int64)L"LastConsumptionReason", (unsigned int *)this + 13);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"LicenseExpirationDate", (char *)this + 56);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseInt((__int64)v7, (__int64)L"LastValidationError", (unsigned int *)this + 16);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"KernelTimebombDate", (char *)this + 72);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"PartialProductKey", (char *)this + 80);
  v5 = v4;
  if ( v4 < 0
    || (v4 = CNameValuePairs::ParseString(v7, L"ProductKeyType", (char *)this + 88), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseUxDifferentiator(this, v7), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseVLActivationOrder(this, v7), v5 = v4, v4 < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  else
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::~CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>((__int64)v7);
  return v5;
}

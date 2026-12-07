/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 * Callees:
 *     ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     memset_0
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
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseLicenseState((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseNotificationID((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseString((__int64)v7, L"GraceEndDate", (_QWORD *)this + 5);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseString((__int64)v7, L"SkuId", (_QWORD *)this + 3);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseInt((__int64)v7, L"LastConsumptionReason", (unsigned int *)this + 13);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseString((__int64)v7, L"LicenseExpirationDate", (_QWORD *)this + 7);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseInt((__int64)v7, L"LastValidationError", (unsigned int *)this + 16);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseString((__int64)v7, L"KernelTimebombDate", (_QWORD *)this + 9);
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_2;
  }
  v4 = CNameValuePairs::ParseString((__int64)v7, L"PartialProductKey", (_QWORD *)this + 10);
  v5 = v4;
  if ( v4 < 0
    || (v4 = CNameValuePairs::ParseString((__int64)v7, L"ProductKeyType", (_QWORD *)this + 11), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseUxDifferentiator((__int64)this, (__int64)v7), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseVLActivationOrder((__int64)this, (__int64)v7), v5 = v4, v4 < 0) )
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

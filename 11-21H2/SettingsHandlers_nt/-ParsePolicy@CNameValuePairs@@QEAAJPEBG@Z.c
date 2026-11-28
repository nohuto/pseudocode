/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214E80 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180215120 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215188 (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215290 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x1802157D0 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215870 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215C78 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 */

__int64 __fastcall CNameValuePairs::ParsePolicy(CNameValuePairs *this, unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  void *v8; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-8h]

  v11[0] = 0;
  v11[1] = 0;
  lpMem = 0LL;
  memset_0(this, 0, 0x88uLL);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v11,
    0LL);
  v4 = CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
         a2,
         (__int64)v11);
  v5 = v4;
  if ( v4 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
  {
    v6 = v5;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_20;
  }
  v7 = CNameValuePairs::ParseLicenseState((__int64)this, (__int64)v11);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseNotificationID((__int64)this, (__int64)v11);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString(v11, L"GraceEndDate", (char *)this + 40);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString(v11, L"SkuId", (char *)this + 24);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseInt((__int64)v11, (const WCHAR *)L"LastConsumptionReason", (unsigned int *)this + 13);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString(v11, L"LicenseExpirationDate", (char *)this + 56);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseInt((__int64)v11, (const WCHAR *)L"LastValidationError", (unsigned int *)this + 16);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString(v11, L"KernelTimebombDate", (char *)this + 72);
  v5 = v7;
  if ( v7 < 0 )
    goto LABEL_7;
  v7 = CNameValuePairs::ParseString(v11, L"PartialProductKey", (char *)this + 80);
  v5 = v7;
  if ( v7 < 0
    || (v7 = CNameValuePairs::ParseString(v11, L"ProductKeyType", (char *)this + 88), v5 = v7, v7 < 0)
    || (v7 = CNameValuePairs::ParseUxDifferentiator(this, v11), v5 = v7, v7 < 0)
    || (v7 = CNameValuePairs::ParseVLActivationOrder(this, v11), v5 = v7, v7 < 0) )
  {
LABEL_7:
    v6 = v7;
    goto LABEL_5;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v5 = 0;
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    v11,
    0LL);
  v8 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return (unsigned int)v5;
}

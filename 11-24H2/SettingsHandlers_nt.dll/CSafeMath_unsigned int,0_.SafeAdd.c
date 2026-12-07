/*
 * XREFs of ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z
 * Callers:
 *     ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z
 *     ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CSafeMath<unsigned int,0>::SafeAdd(unsigned int a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx

  if ( a1 + a2 < a1 )
  {
    v3 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    *a3 = a1 + a2;
    v3 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}

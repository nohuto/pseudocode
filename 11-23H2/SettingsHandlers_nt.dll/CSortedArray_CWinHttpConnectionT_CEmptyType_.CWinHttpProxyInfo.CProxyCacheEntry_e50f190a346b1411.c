/*
 * XREFs of ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 * Callees:
 *     ?BinarySearch@?$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@V?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@VCAdaptorProxyCache@23@@@SA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@AEBV?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@PEAH@Z
 */

bool __fastcall CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 8);
  LODWORD(v6) = *(_DWORD *)(a1 + 4);
  return CSortAlgorithmsT<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CIteratorDefault<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CPoliciesDefault>,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache>::BinarySearch(
           a2,
           (__int64)&v5,
           a3,
           (unsigned int)v6,
           v3,
           v6);
}

/*
 * XREFs of ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 * Callers:
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 * Callees:
 *     ??1?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAA@XZ
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(__int64 a1)
{
  CWinHttpConnectionT<CEmptyType>::Close(a1);
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 216));
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo((__int64 *)(a1 + 152));
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 136));
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 128));
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 120));
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 112));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 104));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 96));
  SH<void *,SH_WAITHANDLE>::Reset((void **)(a1 + 64));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 56));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 48));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)(a1 + 40));
  CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::~CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>(a1 + 16);
}

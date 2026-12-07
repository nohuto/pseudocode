/*
 * XREFs of ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callees:
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z
 *     ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  int v5; // ebx
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // ecx
  int ProxyInfoForUrl; // eax
  void *v10; // rbx
  bool v11; // r15
  int v12; // edi
  int v13; // eax
  int v14; // esi
  __int64 v15; // rdx
  _DWORD v17[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  void *v19; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+78h] [rbp+38h] BYREF
  int v21; // [rsp+80h] [rbp+40h] BYREF
  void *v22; // [rsp+88h] [rbp+48h] BYREF

  v17[1] = 0;
  v18 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v17[0] = *(_DWORD *)(a2 + 4);
  v4 = *(_DWORD **)(a2 + 24);
  if ( v4 )
  {
    v6 = *(v4 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v4, v6, &v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    }
  }
  else
  {
    v18 = 0LL;
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
  {
    goto LABEL_6;
  }
  if ( CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
         a1 + 8,
         (__int64)v17,
         &v20) )
  {
    v12 = v20;
    goto LABEL_19;
  }
  ProxyInfoForUrl = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
                      *(HINTERNET *)a1,
                      *(LPCWSTR *)(a2 + 8),
                      (WINHTTP_PROXY_INFO **)&v22);
  v5 = ProxyInfoForUrl;
  if ( ProxyInfoForUrl < 0 )
  {
    v8 = ProxyInfoForUrl;
    goto LABEL_7;
  }
  v10 = v22;
  v22 = 0LL;
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v19);
  v19 = v10;
  v5 = 0;
  v11 = CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
          a1 + 8,
          (__int64)v17,
          &v21);
  v12 = v21;
  if ( v11
    || (v13 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
                a1 + 8,
                v21,
                (__int64)v17),
        v5 = v13,
        v13 >= 0) )
  {
    v14 = !v11;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    v12 = v20;
    v14 = v20;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 >= 0 )
  {
    if ( !v14 )
    {
      v5 = -2147418113;
      goto LABEL_6;
    }
LABEL_19:
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v12 + 16);
    goto LABEL_20;
  }
LABEL_6:
  v8 = v5;
LABEL_7:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v22);
  CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry((__int64)v17, v15);
  return (unsigned int)v5;
}

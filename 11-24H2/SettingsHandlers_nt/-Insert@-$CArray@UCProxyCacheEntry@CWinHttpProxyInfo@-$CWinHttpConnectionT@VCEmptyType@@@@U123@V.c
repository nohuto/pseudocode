/*
 * XREFs of ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18028C73C
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18028D44C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x1800E77F8 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18028A4CC (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18028B48C (-Check2Grow@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18028D098 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rdi
  int v6; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v23; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = *(unsigned int *)(a1 + 4);
  if ( (int)v7 < 0 )
  {
    v8 = -2147418113;
LABEL_10:
    v11 = v8;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_23;
  }
  v23 = 0;
  v9 = CSafeMath<unsigned int,0>::SafeAdd(v7, 1LL, &v23);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_9;
  }
  if ( v23 < 0 )
  {
    v8 = -2147024362;
    v10 = -2147024362;
    goto LABEL_5;
  }
  v6 = v23;
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_10;
  v12 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Check2Grow(
          (int *)a1,
          v6);
  v8 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 >= v13 )
  {
    v16 = v4;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( v14 )
      v15 = *(_QWORD *)(a1 + 8);
    else
      v15 = 0LL;
    v16 = v4;
    memmove_0((void *)(v14 + 8 * (3 * v4 + 3)), (const void *)(v15 + 24 * v4), 24LL * (v13 - (int)v4));
  }
  v17 = 3 * v16;
  v18 = *(_QWORD *)(a1 + 8) + 24 * v16;
  *(_OWORD *)v18 = 0LL;
  *(_QWORD *)(v18 + 16) = 0LL;
  if ( v18 )
  {
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
  }
  v19 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(v19 + 8 * v17) = *(_DWORD *)a3;
  DH_SSTRING::operator=((_QWORD *)(v19 + 8 + 8 * v17), (__int64 *)(a3 + 8));
  v20 = v19 + 8 * v17;
  v21 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset((void **)(v20 + 16));
  *(_QWORD *)(v20 + 16) = v21;
  ++*(_DWORD *)(a1 + 4);
  v8 = 0;
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return (unsigned int)v8;
}

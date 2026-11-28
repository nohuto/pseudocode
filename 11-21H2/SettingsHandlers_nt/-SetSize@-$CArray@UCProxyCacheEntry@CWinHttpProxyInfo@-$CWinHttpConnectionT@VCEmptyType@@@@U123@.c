/*
 * XREFs of ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180213848
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180210E5C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180212CEC (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180211084 (--1CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v3; // rbx
  int v5; // ebp
  SIZE_T v6; // r14
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  int v9; // r14d
  __int64 v10; // rcx
  void *v11; // r14
  HANDLE v12; // rax
  SIZE_T v14; // [rsp+40h] [rbp+8h]

  v3 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v5 = *(_DWORD *)(a1 + 4);
    if ( a2 < v5 )
      v5 = a2;
    if ( a2 > 0 )
    {
      v6 = 24LL * a2;
      if ( v6 / 0x18 != a2 )
      {
        LODWORD(v3) = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v6 = v14;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((int)v3);
      if ( (int)v3 < 0 )
        goto LABEL_8;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 0, v6);
      v3 = v8;
      if ( !v8 )
      {
        LODWORD(v3) = -2147024882;
LABEL_8:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((int)v3);
        goto LABEL_21;
      }
      if ( v5 )
        memcpy_0(v8, *(const void **)(a1 + 8), 24LL * v5);
    }
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v9 = a2;
      do
      {
        v10 = *(_QWORD *)(a1 + 8) + 24LL * v9;
        if ( v10 )
          CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(v10);
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v11 = *(void **)(a1 + 8);
    if ( v11 )
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
    }
    *(_QWORD *)(a1 + 8) = v3;
    LODWORD(v3) = 0;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
  }
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((int)v3);
  return (unsigned int)v3;
}

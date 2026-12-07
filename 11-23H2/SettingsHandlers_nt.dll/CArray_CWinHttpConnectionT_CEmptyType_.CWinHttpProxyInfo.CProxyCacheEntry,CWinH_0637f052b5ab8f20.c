/*
 * XREFs of ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z
 * Callers:
 *     ??1?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAA@XZ
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z
 * Callees:
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     memcpy_0
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v2; // rbp
  int v5; // r15d
  SIZE_T v6; // rbp
  int v7; // ebx
  __int64 *v8; // r14
  int v9; // ebx
  __int64 v10; // rcx
  SIZE_T v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_19:
    v7 = 0;
    goto LABEL_20;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
  {
    v5 = a2;
  }
  if ( a2 <= 0 )
  {
LABEL_13:
    v8 = (__int64 *)(a1 + 8);
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v9 = a2;
      do
      {
        v10 = *v8 + 24LL * v9;
        if ( v10 )
        {
          CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(v10, *v8);
        }
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v12 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v8 = (__int64)v2;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
    goto LABEL_19;
  }
  v6 = 24LL * a2;
  v7 = 0;
  if ( v6 / 0x18 != a2 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v12;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
  {
    goto LABEL_8;
  }
  v2 = MemoryAlloc(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v12);
  if ( v2 )
  {
    if ( v5 )
    {
      memcpy_0(v2, *(const void **)(a1 + 8), 24LL * v5);
    }
    goto LABEL_13;
  }
  v12 = 0LL;
  v7 = -2147024882;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v12);
  return (unsigned int)v7;
}

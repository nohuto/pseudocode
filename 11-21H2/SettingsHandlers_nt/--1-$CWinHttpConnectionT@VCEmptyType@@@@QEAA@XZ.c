/*
 * XREFs of ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180210E5C
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??1?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAA@XZ @ 0x18021100C (--1-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConnectio.c)
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802110F4 (--1CResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180211178 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x180211818 (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180213848 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(_QWORD *a1)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rdi
  int result; // eax
  void *v14; // rdi
  HANDLE v15; // rax

  CWinHttpConnectionT<CEmptyType>::Close();
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::~SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>(a1 + 27);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(a1 + 19);
  v2 = (void *)a1[17];
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    a1[17] = 0LL;
  }
  v4 = (void *)a1[16];
  if ( v4 )
  {
    WinHttpCloseHandle(v4);
    a1[16] = 0LL;
  }
  v5 = (void *)a1[15];
  if ( v5 )
  {
    WinHttpCloseHandle(v5);
    a1[15] = 0LL;
  }
  v6 = (void *)a1[14];
  if ( v6 )
  {
    WinHttpCloseHandle(v6);
    a1[14] = 0LL;
  }
  v7 = (void *)a1[13];
  if ( v7 )
  {
    CloseHandle(v7);
    a1[13] = 0LL;
  }
  v8 = (void *)a1[12];
  if ( v8 )
  {
    CloseHandle(v8);
    a1[12] = 0LL;
  }
  v9 = (void *)a1[8];
  if ( v9 )
  {
    UnregisterWaitEx(v9, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    a1[8] = 0LL;
  }
  v10 = (void *)a1[7];
  if ( v10 )
  {
    CloseHandle(v10);
    a1[7] = 0LL;
  }
  v11 = (void *)a1[6];
  if ( v11 )
  {
    CloseHandle(v11);
    a1[6] = 0LL;
  }
  v12 = (void *)a1[5];
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
    {
      CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo(v12);
      operator delete(v12);
    }
    a1[5] = 0LL;
  }
  result = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
             a1 + 2,
             0LL);
  v14 = (void *)a1[3];
  if ( v14 )
  {
    v15 = GetProcessHeap();
    result = HeapFree(v15, 0, v14);
    a1[3] = 0LL;
  }
  return result;
}

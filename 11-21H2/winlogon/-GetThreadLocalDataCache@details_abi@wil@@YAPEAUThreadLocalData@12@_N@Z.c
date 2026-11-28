/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x14000959C
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x14000491C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1400376B0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1400096F4 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140030E18 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  char v2; // r14
  char *v3; // rbx
  __int64 v4; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rsi
  __int64 i; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  signed __int64 v12; // rcx
  signed __int64 v13; // rax
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  v3 = 0LL;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    {
      v10 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
      v14 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v10, &v14) >= 0
        && !*(_QWORD *)(v1 + 8) )
      {
        *(_QWORD *)(v1 + 8) = v14;
      }
    }
    v4 = (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
    if ( v4 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v4 + 8 * v7 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v3 = (char *)(i + 16);
          goto LABEL_11;
        }
      }
      if ( !v2 )
        return 0LL;
      v11 = wil::details::ProcessHeapAlloc(0, 0x38uLL, v6);
      v12 = (signed __int64)v11;
      if ( !v11 )
        return 0LL;
      v3 = (char *)(v11 + 2);
      *(_DWORD *)v11 = CurrentThreadId;
      v11[1] = 0LL;
      *((_WORD *)v11 + 8) = 40;
      *((_DWORD *)v11 + 5) = 0;
      v11[3] = 0LL;
      *((_DWORD *)v11 + 8) = 0;
      v11[5] = 0LL;
      *((_DWORD *)v11 + 12) = 0;
      _m_prefetchw((const void *)(v4 + 8 * v7 + 8));
      do
      {
        v13 = *(_QWORD *)(v4 + 8 * v7 + 8);
        *(_QWORD *)(v12 + 8) = v13;
      }
      while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v7 + 8), v12, v13) );
LABEL_11:
      if ( v3 && !*((_QWORD *)v3 + 1) )
        *((_QWORD *)v3 + 1) = v4 + 4;
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v3;
}

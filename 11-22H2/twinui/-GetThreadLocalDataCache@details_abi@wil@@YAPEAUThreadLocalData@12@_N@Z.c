/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180056C18
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180040E30 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004A678 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180149EB8 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180040C6C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180056FF8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  char v1; // r14
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // rsi
  __int64 i; // rbx
  _QWORD *v9; // rax
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = (char)this;
  v2 = 0LL;
  v3 = wil::details_abi::g_pProcessLocalData;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    {
      v12 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                  *(_QWORD *)wil::details_abi::g_pProcessLocalData,
                  &v12) >= 0
        && !*(_QWORD *)(v3 + 8) )
      {
        *(_QWORD *)(v3 + 8) = v12;
      }
    }
    v4 = (*(_QWORD *)(v3 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v3 + 8) != 0LL);
    if ( v4 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v4 + 8 * v6 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v2 = (char *)(i + 16);
          goto LABEL_10;
        }
      }
      if ( v1 && (v9 = wil::details::ProcessHeapAlloc(0, 0x38uLL), (v10 = (signed __int64)v9) != 0) )
      {
        *(_DWORD *)v9 = CurrentThreadId;
        v9[1] = 0LL;
        v2 = (char *)(v9 + 2);
        *((_WORD *)v9 + 8) = 40;
        *((_DWORD *)v9 + 5) = 0;
        v9[3] = 0LL;
        *((_DWORD *)v9 + 8) = 0;
        v9[5] = 0LL;
        *((_DWORD *)v9 + 12) = 0;
        do
        {
          v11 = *(_QWORD *)(v4 + 8 * v6 + 8);
          *(_QWORD *)(v10 + 8) = v11;
        }
        while ( v11 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v6 + 8), v10, v11) );
      }
      else
      {
        v2 = 0LL;
      }
LABEL_10:
      if ( v2 && !*((_QWORD *)v2 + 1) )
        *((_QWORD *)v2 + 1) = v4 + 4;
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v2;
}

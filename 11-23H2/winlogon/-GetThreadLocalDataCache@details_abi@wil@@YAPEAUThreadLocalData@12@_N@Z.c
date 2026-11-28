/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1400302E0
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1400350F4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x140036760 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x140002154 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x14003050C (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rbx
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rbp
  struct wil::details_abi::ThreadLocalData *result; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v11 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
    v15 = 0LL;
    if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v11, &v15) >= 0
      && !*(_QWORD *)(v1 + 8) )
    {
      *(_QWORD *)(v1 + 8) = v15;
    }
  }
  v3 = *(_QWORD *)(v1 + 8);
  if ( !v3 )
    return 0LL;
  v4 = v3 + 32;
  if ( v3 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  v7 = *(_QWORD *)(v4 + 8 * v6 + 8);
  v8 = 8 * v6;
  if ( v7 )
  {
    while ( *(_DWORD *)v7 != CurrentThreadId )
    {
      v7 = *(_QWORD *)(v7 + 8);
      if ( !v7 )
        goto LABEL_6;
    }
    v10 = (struct wil::details_abi::ThreadLocalData *)(v7 + 16);
  }
  else
  {
LABEL_6:
    if ( !v2 )
      return 0LL;
    v12 = wil::details::ProcessHeapAlloc(0, 0x38uLL);
    v13 = (signed __int64)v12;
    if ( !v12 )
      return 0LL;
    v10 = (struct wil::details_abi::ThreadLocalData *)(v12 + 2);
    *(_DWORD *)v12 = CurrentThreadId;
    v12[1] = 0LL;
    *((_WORD *)v12 + 8) = 40;
    *((_DWORD *)v12 + 5) = 0;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 8) = 0;
    v12[5] = 0LL;
    *((_DWORD *)v12 + 12) = 0;
    do
    {
      v14 = *(_QWORD *)(v4 + v8 + 8);
      *(_QWORD *)(v13 + 8) = v14;
    }
    while ( v14 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + v8 + 8), v13, v14) );
  }
  result = v10;
  if ( v10 )
  {
    if ( !*((_QWORD *)v10 + 1) )
      *((_QWORD *)v10 + 1) = v4 + 4;
  }
  return result;
}

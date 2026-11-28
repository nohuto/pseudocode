/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800AA548
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AA4A8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800E5870 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1802E3970 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // r14
  Concurrency::details::_ExceptionHolder *v5; // rcx
  __int64 v7; // rsi
  _Mtx_t v8[5]; // [rsp+20h] [rbp-28h] BYREF
  _Cnd_t v10; // [rsp+58h] [rbp+10h]
  __int64 v11; // [rsp+60h] [rbp+18h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v7 = a1 + 136;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(v8, a1 + 208);
    while ( *(int *)(v7 + 176) < 2 )
      _Cnd_wait((_Cnd_t)v7, v8[0]);
    goto LABEL_16;
  }
  try
  {
    v3 = a1 + 136;
    v10 = (_Cnd_t)(a1 + 136);
    v4 = (struct _Mtx_internal_imp_t *)(a1 + 208);
    v11 = a1 + 208;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    while ( *(int *)(v3 + 176) < 2 )
      _Cnd_wait((_Cnd_t)v3, v4);
    _Mtx_unlock(v4);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( ... )
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      __ExceptionPtrCreate(v8);
      __ExceptionPtrCurrentException(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v8);
      __ExceptionPtrDestroy(v8);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
    JUMPOUT(0x18034C6A6LL);
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(v8, v11);
    while ( *((int *)v10 + 44) < 2 )
      _Cnd_wait(v10, v8[0]);
LABEL_16:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  }
  v5 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v5 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
    JUMPOUT(0x1800AA66ALL);
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}

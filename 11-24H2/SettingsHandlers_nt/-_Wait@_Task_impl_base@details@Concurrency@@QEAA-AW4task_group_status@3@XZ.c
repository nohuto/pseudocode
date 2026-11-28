/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180142EA0
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180141A1C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x18014433C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180040BE8 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004451C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x180142DC0 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  Concurrency::details::_ExceptionHolder *v3; // rcx
  _Mtx_t v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _Cnd_t v8; // [rsp+48h] [rbp+10h]
  __int64 v9; // [rsp+50h] [rbp+18h]

  v1 = a1;
  if ( *(_BYTE *)(a1 + 12) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v5, a1 + 160);
    while ( *(int *)(v1 + 216) < 2 )
      _Cnd_wait((_Cnd_t)(v1 + 88), v5[0]);
LABEL_14:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
    goto LABEL_15;
  }
  try
  {
    v2 = a1 + 88;
    v8 = (_Cnd_t)(a1 + 88);
    v9 = a1 + 160;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v5, a1 + 160);
    while ( *(int *)(v2 + 128) < 2 )
      _Cnd_wait((_Cnd_t)v2, v5[0]);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
  }
  catch ( ... )
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      *(_OWORD *)v5 = 0LL;
      __ExceptionPtrCreate(v5);
      __ExceptionPtrCurrentException(v5);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v5);
      __ExceptionPtrDestroy(v5);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v5, v9);
    while ( *((int *)v8 + 32) < 2 )
      _Cnd_wait(v8, v5[0]);
    goto LABEL_14;
  }
LABEL_15:
  v3 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v3 )
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v3);
  return (unsigned int)(*(_DWORD *)(v1 + 8) == 4) + 1;
}

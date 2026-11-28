/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8A40
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E747C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800E9F4C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18005DFB4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F5D8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E885C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rsi
  Concurrency::details::_ExceptionHolder *v5; // rcx
  _Mtx_t v7[5]; // [rsp+20h] [rbp-28h] BYREF
  _Cnd_t v9; // [rsp+58h] [rbp+10h]
  std::_Mutex_base *v10; // [rsp+60h] [rbp+18h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v3 = a1 + 136;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, (std::_Mutex_base *)(a1 + 208));
    while ( *(int *)(v3 + 176) < 2 )
      _Cnd_wait((_Cnd_t)v3, v7[0]);
LABEL_13:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
    goto LABEL_14;
  }
  try
  {
    v4 = a1 + 136;
    v9 = (_Cnd_t)(a1 + 136);
    v10 = (std::_Mutex_base *)(a1 + 208);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, (std::_Mutex_base *)(a1 + 208));
    while ( *(int *)(v4 + 176) < 2 )
      _Cnd_wait((_Cnd_t)v4, v7[0]);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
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
      __ExceptionPtrCreate(v7);
      __ExceptionPtrCurrentException(v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v7);
      __ExceptionPtrDestroy(v7);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, v10);
    while ( *((int *)v9 + 44) < 2 )
      _Cnd_wait(v9, v7[0]);
    goto LABEL_13;
  }
LABEL_14:
  v5 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v5 )
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}

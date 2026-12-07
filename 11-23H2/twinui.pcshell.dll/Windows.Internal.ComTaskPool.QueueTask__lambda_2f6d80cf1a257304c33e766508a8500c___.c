/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2f6d80cf1a257304c33e766508a8500c___
 * Callers:
 *     ?ReconcileSessionIdleTaskCompletion@WindowWrapperBase@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f6d80cf1a257304c33e766508a8500c___::CTaskWrapper__lambda_2f6d80cf1a257304c33e766508a8500c_____lambda_2f6d80cf1a257304c33e766508a8500c___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2f6d80cf1a257304c33e766508a8500c___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(352LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f6d80cf1a257304c33e766508a8500c___::CTaskWrapper__lambda_2f6d80cf1a257304c33e766508a8500c_____lambda_2f6d80cf1a257304c33e766508a8500c___(
           (__int64)v6,
           a4);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}

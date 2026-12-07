/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_eba303ee992e6a97ac61d22e1b9d43e6___
 * Callers:
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eba303ee992e6a97ac61d22e1b9d43e6___::CTaskWrapper__lambda_eba303ee992e6a97ac61d22e1b9d43e6_____lambda_eba303ee992e6a97ac61d22e1b9d43e6___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_eba303ee992e6a97ac61d22e1b9d43e6___(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4)
{
  void *v5; // rax
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eba303ee992e6a97ac61d22e1b9d43e6___::CTaskWrapper__lambda_eba303ee992e6a97ac61d22e1b9d43e6_____lambda_eba303ee992e6a97ac61d22e1b9d43e6___(
           (__int64)v5,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v10);
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, 2000LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}

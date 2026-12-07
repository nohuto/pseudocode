/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_857bb2a2e4c38396973e50bba847e920___
 * Callers:
 *     ?AddPendingActivationResumeWithLock@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_857bb2a2e4c38396973e50bba847e920___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  void *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // edi

  v7 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v9 = *a6;
    *a6 = 0LL;
    *(_QWORD *)(v8 + 16) = v9;
    *(_DWORD *)(v8 + 24) = *((_DWORD *)a6 + 2);
    *(_QWORD *)v8 = off_1807C0250;
  }
  else
  {
    v8 = 0LL;
  }
  v10 = SHTaskPoolQueueTask(0LL, 0LL, a3, 5000LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v10;
}

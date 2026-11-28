/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BBAA0
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180246760 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____ @ 0x1800A5EF4 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da22.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80_____lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BB9E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___--CTaskW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x550uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80_____lambda_43d1a2e1d87b1d490dc0948c398e4f80___(
           (__int64)v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}

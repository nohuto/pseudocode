/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BFA5C
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D7580 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____ @ 0x1800A5EF4 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da22.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&___lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BF4A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_--CTask.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d____(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v6; // ebp
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  void *v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = dword_180553F70;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  v8 = 0LL;
  if ( v7 )
  {
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d______lambda_3cbec7393ee10b9f4401c970f9c1e83d____(
           v7,
           a4);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____(&v11);
  v9 = SHTaskPoolQueueTask(3LL, a2, v6);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v9;
}

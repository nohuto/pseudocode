/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6868
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BF4D0 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____ @ 0x1800B46A0 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da22.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&___lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6408 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__-_--CTask.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109____(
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

  v6 = dword_180556030;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  v8 = 0LL;
  if ( v7 )
  {
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109____::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109______lambda_74f8a39bf29c5a4f272734fe9df91109____(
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

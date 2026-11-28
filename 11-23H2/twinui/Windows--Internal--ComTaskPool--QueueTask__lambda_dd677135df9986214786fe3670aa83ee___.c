/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_dd677135df9986214786fe3670aa83ee___ @ 0x1800C22A4
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7E5C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____ @ 0x1800A5EF4 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da22.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee_____lambda_dd677135df9986214786fe3670aa83ee___ @ 0x1800C2064 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___--CTaskW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_dd677135df9986214786fe3670aa83ee___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee_____lambda_dd677135df9986214786fe3670aa83ee___(
           (__int64)v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____(&v10);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}

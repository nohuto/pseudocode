/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011C118
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18039A42C (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____ @ 0x1801143A4 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa52.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_____lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011C0B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___--CTaskW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_____lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___(
           (__int64)v5,
           a4);
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____(&v9);
  v7 = SHTaskPoolQueueTask(1LL, 0LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}

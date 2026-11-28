/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__&_ @ 0x180223CB4
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x180226C28 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&___lambda_1512901166db3f4f3570d462d137268a__&_ @ 0x18022398C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__-_--CTask.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a____(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  void *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a____::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a______lambda_1512901166db3f4f3570d462d137268a____(
           (__int64)v8,
           a6);
  else
    v9 = 0LL;
  v10 = SHTaskPoolQueueTask(2LL, a2, a3);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}

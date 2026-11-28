/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2__&_ @ 0x180208C1C
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18020B200 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&_::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&___lambda_4c144d0472278951df3f38dffae13bc2__&_ @ 0x1802088CC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__-_--CTask.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2____(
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
    v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2____::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2______lambda_4c144d0472278951df3f38dffae13bc2____(
           (__int64)v8,
           a6);
  else
    v9 = 0LL;
  v10 = SHTaskPoolQueueTask(2LL, a2, a3);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}

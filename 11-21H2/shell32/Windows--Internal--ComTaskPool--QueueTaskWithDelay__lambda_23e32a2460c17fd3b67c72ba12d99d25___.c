/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___ @ 0x180433EA4
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804351F4 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25_____lambda_23e32a2460c17fd3b67c72ba12d99d25___ @ 0x180433DF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi

  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25_____lambda_23e32a2460c17fd3b67c72ba12d99d25___(
           (__int64)v5,
           a4);
  else
    v6 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 4000LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}

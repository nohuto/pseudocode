/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802DC9E0
 * Callers:
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180112570 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802DC97C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___(
           v6,
           a4);
  else
    v7 = 0LL;
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v8;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18000E6AC
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18000E5F0 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18000E740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___(
           v6,
           a4);
  else
    v7 = 0LL;
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}

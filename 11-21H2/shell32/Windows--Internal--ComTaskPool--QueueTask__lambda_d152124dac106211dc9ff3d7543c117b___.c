/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18051F7CC
 * Callers:
 *     ExecuteItemCommandAsync @ 0x180523654 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18051EBC8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___(
           (__int64)v5,
           a4);
  else
    v6 = 0LL;
  v7 = SHTaskPoolQueueTask(1LL, 1LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}

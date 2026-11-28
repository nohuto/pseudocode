/*
 * XREFs of ??$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z @ 0x180314450
 * Callers:
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x180315DE0 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@?$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z @ 0x1803130A4 (--$-0V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@-$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_53715bea0934c8e4224e6c7e9c855490_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_53715bea0934c8e4224e6c7e9c855490_>::CTaskWrapper<_lambda_53715bea0934c8e4224e6c7e9c855490_>(
           (__int64)v3,
           a2);
  else
    v4 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}

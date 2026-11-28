/*
 * XREFs of ??$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802F13AC
 * Callers:
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802F45A4 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802F0E30 (--$-0V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@-$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(
           v3,
           a2);
  else
    v4 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}

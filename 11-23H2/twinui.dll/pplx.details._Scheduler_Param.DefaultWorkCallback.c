/*
 * XREFs of ?DefaultWorkCallback@_Scheduler_Param@details@pplx@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall pplx::details::_Scheduler_Param::DefaultWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WORK Work)
{
  ((void (__fastcall *)(_QWORD, _QWORD *, PTP_WORK))*Context)(Context[1], Context, Work);
  operator delete((__int64)Context);
}

/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        volatile __int32 *Context,
        PTP_TIMER Timer)
{
  __int32 v3; // eax
  __int64 *v4; // rcx
  bool v5; // zf
  __int64 v6; // rax

  v3 = _InterlockedExchange(Context + 6, 0);
  v4 = (__int64 *)*((_QWORD *)Context + 2);
  v5 = v3 == 0;
  v6 = *v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD, PTP_TIMER))(v6 + 168))(v4, 0LL, Timer);
  }
  else
  {
    LOBYTE(Context) = 1;
    (*(void (__fastcall **)(__int64 *, volatile __int32 *, PTP_TIMER))(v6 + 168))(v4, Context, Timer);
  }
}

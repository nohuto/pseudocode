/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801AC770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        volatile __int32 *a2,
        PTP_TIMER a3)
{
  __int32 v3; // eax
  __int64 *v4; // rcx
  bool v5; // zf
  __int64 v6; // rax

  v3 = _InterlockedExchange(a2 + 6, 0);
  v4 = (__int64 *)*((_QWORD *)a2 + 2);
  v5 = v3 == 0;
  v6 = *v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD, PTP_TIMER))(v6 + 168))(v4, 0LL, a3);
  }
  else
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64 *, volatile __int32 *, PTP_TIMER))(v6 + 168))(v4, a2, a3);
  }
}

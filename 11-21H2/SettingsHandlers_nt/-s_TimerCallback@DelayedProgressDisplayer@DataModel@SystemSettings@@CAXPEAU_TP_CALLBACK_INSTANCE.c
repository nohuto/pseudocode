/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18017DDB0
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
  __int64 v5; // r8

  v3 = _InterlockedExchange(a2 + 6, 0);
  v4 = (__int64 *)*((_QWORD *)a2 + 2);
  v5 = *v4;
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64 *, volatile __int32 *))(v5 + 168))(v4, a2);
  }
  else
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 168))(v4, 0LL);
  }
}

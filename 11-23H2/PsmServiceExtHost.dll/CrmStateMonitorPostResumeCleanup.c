/*
 * XREFs of CrmStateMonitorPostResumeCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorPostResumeCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC0A0, a1 + 64, 0);
  }
  v2 = *(_TP_TIMER **)(a1 + 144);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 144), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 144));
  }
  if ( *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC110, a1 + 96, 0);
  }
  if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC118, a1 + 120, 0);
  }
}

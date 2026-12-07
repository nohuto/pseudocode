/*
 * XREFs of CrmStateMonitorFanNoiseHysteresisCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorFanNoiseHysteresisCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC190, a1 + 88, 0);
  }
  v2 = *(_TP_TIMER **)(a1 + 112);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 112), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 112));
  }
}

/*
 * XREFs of CrmStateMonitorDelayedInternetLossCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorDelayedInternetLossCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC0B8, a1 + 64, 0);
  }
  v2 = *(_TP_TIMER **)(a1 + 88);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 88), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 88));
  }
}

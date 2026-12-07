/*
 * XREFs of CrmStateMonitorPostShellReadyCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorPostShellReadyCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC0B0, a1 + 64, 0);
  }
  v2 = *(_TP_TIMER **)(a1 + 136);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 136), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 136));
  }
  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC110, a1 + 88, 0);
  }
  if ( *(_QWORD *)(a1 + 120) != a1 + 120 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC118, a1 + 112, 0);
  }
}

/*
 * XREFs of CrmStateMonitorDisconnectedStandbyCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorDisconnectedStandbyCleanup(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC090, a1 + 64, 0);
  }
  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC140, a1 + 88, 0);
  }
}

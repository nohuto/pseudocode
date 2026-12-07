/*
 * XREFs of CrmStateMonitorAcDcDisplayCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorAcDcDisplayCleanup(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC070, a1 + 64, 0);
  }
  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC080, a1 + 88, 0);
  }
}

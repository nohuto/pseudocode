/*
 * XREFs of CrmStateMonitorCompositeTestCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorCompositeTestCleanup(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC050, a1 + 64, 0);
  }
  if ( *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC058, a1 + 96, 0);
  }
}

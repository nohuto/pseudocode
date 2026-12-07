/*
 * XREFs of CrmStateMonitorPowerConstrainedCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmStateMonitorPowerConstrainedCleanup(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC070, a1 + 96, 0);
  }
  if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC108, a1 + 120, 0);
  }
}

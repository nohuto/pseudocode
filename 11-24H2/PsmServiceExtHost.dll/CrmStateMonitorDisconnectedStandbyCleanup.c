/*
 * XREFs of CrmStateMonitorDisconnectedStandbyCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

_QWORD *__fastcall CrmStateMonitorDisconnectedStandbyCleanup(__int64 a1)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove(qword_1800EBA50);
  }
  result = (_QWORD *)(a1 + 96);
  if ( (_QWORD *)*result != result )
  {
    return (_QWORD *)CrmStateMonitorListenerRemove(qword_1800EBB00);
  }
  return result;
}

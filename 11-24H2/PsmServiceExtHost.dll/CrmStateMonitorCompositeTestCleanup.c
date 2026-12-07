/*
 * XREFs of CrmStateMonitorCompositeTestCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

_QWORD *__fastcall CrmStateMonitorCompositeTestCleanup(__int64 a1)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove(qword_1800EBA10);
  }
  result = (_QWORD *)(a1 + 104);
  if ( (_QWORD *)*result != result )
  {
    return (_QWORD *)CrmStateMonitorListenerRemove(qword_1800EBA18);
  }
  return result;
}

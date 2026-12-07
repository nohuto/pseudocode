/*
 * XREFs of CrmStateMonitorPostShellReadyCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

_QWORD *__fastcall CrmStateMonitorPostShellReadyCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove(qword_1800EBA70);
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
    CrmStateMonitorListenerRemove(qword_1800EBAD0);
  }
  result = (_QWORD *)(a1 + 120);
  if ( (_QWORD *)*result != result )
  {
    return (_QWORD *)CrmStateMonitorListenerRemove(qword_1800EBAD8);
  }
  return result;
}

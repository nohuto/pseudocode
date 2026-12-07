/*
 * XREFs of CrmStateMonitorPostResumeCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

_QWORD *__fastcall CrmStateMonitorPostResumeCleanup(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    CrmStateMonitorListenerRemove(qword_1800EBA60);
  }
  v2 = *(_TP_TIMER **)(a1 + 144);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 144), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 144));
  }
  if ( *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    CrmStateMonitorListenerRemove(qword_1800EBAD0);
  }
  result = (_QWORD *)(a1 + 128);
  if ( (_QWORD *)*result != result )
  {
    return (_QWORD *)CrmStateMonitorListenerRemove(qword_1800EBAD8);
  }
  return result;
}

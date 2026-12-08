/*
 * XREFs of ExpGetNextProcessThread
 * Callers:
 *     ExpGetProcessInformation
 * Callees:
 *     KeSynchronizeWithDynamicProcessors
 *     PsGetNextProcessThread
 */

_QWORD *__fastcall ExpGetNextProcessThread(PEPROCESS a1, _QWORD *a2)
{
  struct _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *p_ThreadListHead; // rcx
  _LIST_ENTRY *Flink; // rax

  if ( a1 != PsIdleProcess )
  {
    return PsGetNextProcessThread((__int64)a1, a2);
  }
  p_ThreadListHead = &a1->ThreadListHead;
  p_Blink = 0LL;
  if ( a2 )
  {
    Flink = (_LIST_ENTRY *)a2[95];
  }
  else
  {
    Flink = p_ThreadListHead->Flink;
  }
  if ( Flink != p_ThreadListHead )
  {
    p_Blink = &Flink[-48].Blink;
    KeSynchronizeWithDynamicProcessors();
  }
  return p_Blink;
}

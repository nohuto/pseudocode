/*
 * XREFs of CiSchedulerUpdateTaskIndexPriorities
 * Callers:
 *     CiSchedulerCancelTaskIndexYield
 *     CiSchedulerProcessDeadlines
 * Callees:
 *     CiSchedulerSetPriority
 */

char __fastcall CiSchedulerUpdateTaskIndexPriorities(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rdi
  char result; // al

  v1 = *(_QWORD **)(a1 + 32);
  for ( i = (_QWORD *)(a1 + 32); v1 != i; v1 = (_QWORD *)*v1 )
  {
    result = CiSchedulerSetPriority((__int64)(v1 - 10));
  }
  return result;
}

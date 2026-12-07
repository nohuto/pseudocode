/*
 * XREFs of EditionGetCurrentMonitorTopology
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CMonitorTopology *__fastcall EditionGetCurrentMonitorTopology(_QWORD *a1)
{
  CMonitorTopology *result; // rax

  _InterlockedIncrement((volatile signed __int32 *)qword_1C0364368);
  result = qword_1C0364368;
  *a1 = qword_1C0364368;
  return result;
}

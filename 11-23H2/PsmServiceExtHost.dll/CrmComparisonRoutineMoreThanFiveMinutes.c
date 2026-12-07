/*
 * XREFs of CrmComparisonRoutineMoreThanFiveMinutes
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineMoreThanFiveMinutes(__int64 a1, _DWORD *a2)
{
  return CrmStateRoutineLogicalToComparisonState(*a2 > 0x12Cu);
}

/*
 * XREFs of CrmComparisonRoutineConnectedStandbyOff
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineConnectedStandby
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineConnectedStandbyOff(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineConnectedStandby(a2);
  return CrmStateRoutineLogicalToComparisonState(!v2);
}

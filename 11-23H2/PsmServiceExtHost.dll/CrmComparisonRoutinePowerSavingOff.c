/*
 * XREFs of CrmComparisonRoutinePowerSavingOff
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutinePowerSavingOff
 */

__int64 __fastcall CrmComparisonRoutinePowerSavingOff(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutinePowerSavingOff(a2);
  return CrmStateRoutineLogicalToComparisonState(v2);
}

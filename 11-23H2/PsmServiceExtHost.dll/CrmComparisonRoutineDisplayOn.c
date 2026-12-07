/*
 * XREFs of CrmComparisonRoutineDisplayOn
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutinePowerSavingOff
 */

__int64 __fastcall CrmComparisonRoutineDisplayOn(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutinePowerSavingOff(a2);
  return CrmStateRoutineLogicalToComparisonState(!v2);
}

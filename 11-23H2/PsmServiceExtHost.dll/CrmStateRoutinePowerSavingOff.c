/*
 * XREFs of CrmStateRoutinePowerSavingOff
 * Callers:
 *     CrmComparisonRoutineDisplayOn
 *     CrmComparisonRoutinePowerSavingOff
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CrmStateRoutinePowerSavingOff(_DWORD *a1)
{
  return *a1 == 0;
}

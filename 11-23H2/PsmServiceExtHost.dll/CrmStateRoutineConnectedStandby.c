/*
 * XREFs of CrmStateRoutineConnectedStandby
 * Callers:
 *     CrmComparisonRoutineConnectedStandby
 *     CrmComparisonRoutineConnectedStandbyOff
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CrmStateRoutineConnectedStandby(_DWORD *a1)
{
  return (unsigned int)(*a1 - 1) <= 0xFFFFFFFD;
}

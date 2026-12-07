/*
 * XREFs of CrmStateRoutineUserAway
 * Callers:
 *     CrmComparisonRoutineUserAway
 *     CrmComparisonRoutineUserPresent
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CrmStateRoutineUserAway(_DWORD *a1)
{
  return *a1 == 2;
}

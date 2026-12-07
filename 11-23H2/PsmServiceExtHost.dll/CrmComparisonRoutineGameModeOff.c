/*
 * XREFs of CrmComparisonRoutineGameModeOff
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineGameModeOff(__int64 a1, _DWORD *a2)
{
  int v2; // ecx

  v2 = 0;
  if ( !*a2 )
  {
    return CrmStateRoutineLogicalToComparisonState(1);
  }
  LOBYTE(v2) = a2[2] == 0;
  return CrmStateRoutineLogicalToComparisonState(v2);
}

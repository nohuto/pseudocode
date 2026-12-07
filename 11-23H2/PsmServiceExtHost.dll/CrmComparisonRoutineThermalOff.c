/*
 * XREFs of CrmComparisonRoutineThermalOff
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineThermalOff(__int64 a1, _DWORD *a2)
{
  int v2; // ecx

  v2 = 0;
  if ( !*a2 || !a2[2] )
  {
    v2 = 1;
  }
  return CrmStateRoutineLogicalToComparisonState(v2);
}

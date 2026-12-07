/*
 * XREFs of CrmComparisonRoutineNotCsDc
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineNotCsDc(__int64 a1, _QWORD *a2)
{
  int v2; // ecx

  v2 = 0;
  if ( !(unsigned int)*a2 || !HIDWORD(*a2) )
  {
    v2 = 1;
  }
  return CrmStateRoutineLogicalToComparisonState(v2);
}

/*
 * XREFs of CrmComparisonRoutineSystemDiskUsageMediumTransitioning
 * Callers:
 *     <none>
 * Callees:
 *     CrmComparisonRoutineULONGValueOpensUnderClosesOver
 */

__int64 __fastcall CrmComparisonRoutineSystemDiskUsageMediumTransitioning(__int64 a1, unsigned int *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = CrmComparisonRoutineULONGValueOpensUnderClosesOver(a1, a2, 0x28u, 0x3Cu);
  v3 = 0;
  if ( v2 == 1 )
  {
    return 2;
  }
  return v3;
}

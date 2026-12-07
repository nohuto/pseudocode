/*
 * XREFs of CrmComparisonRoutineULONGValueOpensUnderClosesOver
 * Callers:
 *     CrmComparisonRoutineCpuUsageGood
 *     CrmComparisonRoutineCpuUsageMedium
 *     CrmComparisonRoutineCpuUsageMediumTransitioning
 *     CrmComparisonRoutineGpuUsageGood
 *     CrmComparisonRoutineGpuUsageMedium
 *     CrmComparisonRoutineGpuUsageMediumTransitioning
 *     CrmComparisonRoutineSystemDiskUsageGood
 *     CrmComparisonRoutineSystemDiskUsageMedium
 *     CrmComparisonRoutineSystemDiskUsageMediumTransitioning
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmComparisonRoutineULONGValueOpensUnderClosesOver(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( *a2 >= a3 )
  {
    return *a2 < a4;
  }
  else
  {
    return 2LL;
  }
}

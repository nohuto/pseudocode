/*
 * XREFs of ??$BmlCompareValues@I@@YA?AW4BML_COMPARISON_RESULT@@II@Z
 * Callers:
 *     BmlCompareModeRegions
 *     BmlCompareMonitorRegions
 *     BmlCompareSourceModesWithMonitors
 *     BmlCompareTargetModesWithConstraint
 *     BmlCompareTargetModeWithVirtualRefreshRate
 * Callees:
 *     <none>
 */

__int64 __fastcall BmlCompareValues<unsigned int>(unsigned int a1, unsigned int a2)
{
  if ( a1 > a2 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)-(a1 < a2);
  }
}

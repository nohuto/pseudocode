/*
 * XREFs of ??$BmlCompareValues@H@@YA?AW4BML_COMPARISON_RESULT@@HH@Z
 * Callers:
 *     BmlCompareRegionsWithPivot
 *     BmlCompareSourceModesWithMonitors
 *     BmlGetNextBestSourceMode
 * Callees:
 *     <none>
 */

__int64 __fastcall BmlCompareValues<int>(int a1, int a2)
{
  if ( a1 > a2 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)(a1 >= a2) - 1;
  }
}

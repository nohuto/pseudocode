/*
 * XREFs of ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VCChartView@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CChartView>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CChartView>(a1) )
  {
    return a1;
  }
  return v1;
}

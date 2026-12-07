/*
 * XREFs of Feature_2590726458__private_IsEnabledDeviceUsage
 * Callers:
 *     InitializeNewTable
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsCheckRestartTable
 *     NtfsExtendRestartTable
 *     PageUpdateAnalysis
 * Callees:
 *     Feature_2590726458__private_IsEnabledFallback
 */

__int64 Feature_2590726458__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2590726458__private_featureState & 0x10) != 0 )
  {
    return Feature_2590726458__private_featureState & 1;
  }
  else
  {
    return Feature_2590726458__private_IsEnabledFallback((unsigned int)Feature_2590726458__private_featureState, 3);
  }
}

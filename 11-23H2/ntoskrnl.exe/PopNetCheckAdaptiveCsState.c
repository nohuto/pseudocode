/*
 * XREFs of PopNetCheckAdaptiveCsState
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 * Callees:
 *     PopIsRemoteDesktopEnabled
 */

__int64 PopNetCheckAdaptiveCsState()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !PopNetBIRequestActive && dword_140C3D8F8 == 2 )
  {
    return PopIsRemoteDesktopEnabled() == 0;
  }
  return v0;
}

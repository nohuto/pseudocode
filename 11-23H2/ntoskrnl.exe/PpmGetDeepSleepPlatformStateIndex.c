/*
 * XREFs of PpmGetDeepSleepPlatformStateIndex
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopFxClearDeviceConstraints
 *     PopFxEnablePlatformStates
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 * Callees:
 *     <none>
 */

__int64 PpmGetDeepSleepPlatformStateIndex()
{
  if ( PpmPlatformStates && *(_DWORD *)PpmPlatformStates )
  {
    return (unsigned int)(*(_DWORD *)PpmPlatformStates - 1);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

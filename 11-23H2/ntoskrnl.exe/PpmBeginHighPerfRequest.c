/*
 * XREFs of PpmBeginHighPerfRequest
 * Callers:
 *     PdcPoPerfOverride
 *     PoInitializeBroadcast
 *     PopIssueActionRequest
 *     PopSetupHighPerfPowerRequest
 *     PopSwitchUpdateUserShutdownScenarioState
 * Callees:
 *     PopPowerRequestReferenceAcquire
 */

__int64 PpmBeginHighPerfRequest()
{
  if ( PpmHighPerfPowerRequest )
  {
    return PopPowerRequestReferenceAcquire(PpmHighPerfPowerRequest, 4u);
  }
  else
  {
    return 3221225473LL;
  }
}

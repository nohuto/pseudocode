/*
 * XREFs of PdcPoPerfOverride
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     PpmBeginHighPerfRequest
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmEndHighPerfRequest
 */

__int64 PdcPoPerfOverride()
{
  PpmBeginHighPerfRequest();
  PpmDisableHighPerfRequestDeferredExpiration(0);
  return PpmEndHighPerfRequest(1);
}

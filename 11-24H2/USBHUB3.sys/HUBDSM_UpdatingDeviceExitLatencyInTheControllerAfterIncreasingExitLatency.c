/*
 * XREFs of HUBDSM_UpdatingDeviceExitLatencyInTheControllerAfterIncreasingExitLatency
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_UpdatingDeviceExitLatencyInTheControllerAfterIncreasingExitLatency(__int64 a1)
{
  HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl(*(__int64 **)(a1 + 960));
  return 1000LL;
}

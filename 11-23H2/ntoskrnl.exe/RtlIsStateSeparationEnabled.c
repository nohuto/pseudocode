/*
 * XREFs of RtlIsStateSeparationEnabled
 * Callers:
 *     BapdpProcessBCDCache
 *     BapdpProcessVsmKeyBlobs
 *     CmFcManagerStartRuntimePhase
 *     IoInitSystemPreDrivers
 *     PopInitializePowerButtonHold
 *     PpDevCfgInit
 *     RtlpGetBootStatusPath
 * Callees:
 *     CmIsStateSeparationEnabled
 */

BOOLEAN RtlIsStateSeparationEnabled(void)
{
  return CmIsStateSeparationEnabled();
}

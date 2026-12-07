/*
 * XREFs of RaidUnitCheckAndAcquirePoFx
 * Callers:
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidStartIoPacket
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCreateDumpData
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitMaintenanceTime
 *     RaidUnitPoFxActivateComponent
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitPoFxIdleComponent
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidUnitPowerSettingCallback
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSubmitResetRequest
 *     RaUnitPowerCapIoctl
 *     RaUnitRegisterForIdleDetection
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorPortExtendedFunction
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerDownCompletion
 *     StorPortUnitDirectedPowerUp
 *     StorPortUnitFlushActivePendingRequestQueue
 *     StorPortUnitIdleState
 *     StorPortUnitPoFxD0Completion
 *     StorPortUnitPoFxD3Completion
 *     StorPortUnitPoFxWaitWakeCompletion
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerRequiredStep1
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorUpdateCrashDumpPowerReady
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidUnitCheckAndAcquirePoFx(__int64 a1)
{
  BOOLEAN result; // al

  result = 0;
  if ( *(char *)(a1 + 449) < 0 )
  {
    return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
  return result;
}

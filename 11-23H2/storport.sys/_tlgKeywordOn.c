/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterRequestComplete
 *     RaidAdapterResetBus
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidInitializeAdapter
 *     RaidRegisterForRuntimePowerManagement
 *     RaidUnitCompleteResetRequest
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitStartDeviceIrp
 *     RaUnitStartResetIo
 *     RaUnitTelemetryIdIoctl
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorpLogPerAdapterStatistics
 *     StorpLogPhysicalTopologyInfo
 *     StorpLogRegisterAdapterPerfStates
 *     StorpMarkDeviceFailed
 *     StorpMeasuresMiniportEventAdapter
 *     StorpMeasuresMiniportEventUnit
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 *     StorpTelemetryLogUnitErrorDataCriticalData
 *     StorpTelemetryLogUnitErrorDataMeasures
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitPerfDataMeasures
 *     StorpTelemetryLogUnitQosDataMeasures
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetryMarkUnitResponsive
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorpTelemetryMiniportEventAdapter
 *     StorpTelemetryMiniportEventUnit
 *     StorpTelemetryMiniportEventWStr
 *     StorpTelemetryMiniportLogError
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorpTelemetrySendUnitPauseRequestCounters
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & qword_1C00930D8) != 0 && (a2 & qword_1C00930E0) == qword_1C00930E0 )
  {
    return 1;
  }
  return v2;
}

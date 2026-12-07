/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterResetBus
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidInitializeAdapter
 *     RaidRegisterForRuntimePowerManagement
 *     RaidUnitCompleteResetRequest
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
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
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 *     StorpTelemetryLogUnitErrorDataCriticalData
 *     StorpTelemetryLogUnitErrorDataMeasures
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitPerfDataMeasures
 *     StorpTelemetryLogUnitQosDataMeasures
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetryMarkUnitResponsive
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorpTelemetryMiniportEventAdapter
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorpTelemetrySendUnitPauseRequestCounters
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData->Ptr = (unsigned __int64)off_1C00930D0;
  UserData->Size = *(unsigned __int16 *)off_1C00930D0;
  UserData[1].Ptr = (unsigned __int64)(a2 + 11);
  UserData->Reserved = 2;
  UserData[1].Size = *(unsigned __int16 *)(a2 + 11);
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}

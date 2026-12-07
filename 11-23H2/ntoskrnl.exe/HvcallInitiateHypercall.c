/*
 * XREFs of HvcallInitiateHypercall
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlEnterSleepState
 *     HvlGetCoverageData
 *     HvlGetCoverageInfo
 *     HvlGetDeviceCapabilities
 *     HvlGetSparseGpaPagesAccessState
 *     HvlGetSystemPasidCapabilities
 *     HvlHvDebuggerPowerHandler
 *     HvlInvokeHypervisorDebugger
 *     HvlLpReadCpuid
 *     HvlLpReadMultipleMsr
 *     HvlLpWritebackInvalidate
 *     HvlLpWriteMultipleMsr
 *     HvlMapDeviceInterrupt
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyAllProcessorsStarted
 *     HvlNotifyDebugDeviceAvailable
 *     HvlNotifyHpetEnabled
 *     HvlNotifyLongSpinWait
 *     HvlNotifyPageHeat
 *     HvlNotifyRootCrashdump
 *     HvlParkedVirtualProcessors
 *     HvlpCheckTscSync
 *     HvlpCreateRootVirtualProcessor
 *     HvlpDepositPages
 *     HvlpDetermineEnlightenments
 *     HvlpGetLogicalProcessorProperty
 *     HvlpGetVpIndexFromApicId
 *     HvlpInitializePowerStatistics
 *     HvlpInvokeGetPageListHypercall
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogIommuInitStatus
 *     HvlpLpCpuid
 *     HvlpMapStatisticsPage
 *     HvlpQueryExtendedCapabilities
 *     HvlpQueryHypervisorSchedulerType
 *     HvlPrepareForHibernate
 *     HvlpSetLogicalProcessorProperty
 *     HvlpSetPowerProperty
 *     HvlpSetupSchedulerAssist
 *     HvlpSlowAcknowledgePageRequest
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpSlowFlushListTb
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlpStartLogicalProcessor
 *     HvlpStartVirtualProcessor
 *     HvlpWithdrawPages
 *     HvlQueryAssociatedProcessors
 *     HvlQueryHypervisorTscAdjustment
 *     HvlQueryNumaDistance
 *     HvlRegisterDeviceId
 *     HvlRequestProcessorHalt
 *     HvlResetCoverageVector
 *     HvlRetargetDeviceInterrupt
 *     HvlSetHpetConfig
 *     HvlSetPartitionProperty
 *     HvlSetQpcBias
 *     HvlSetSystemMachineCheckProperty
 *     HvlSetSystemSleepProperty
 *     HvlSetupPhysicalFaultNotificationQueue
 *     HvlStartBootLogicalProcessors
 *     HvlSwitchVirtualAddressSpace
 *     HvlUnmapDeviceInterrupt
 *     HvlUpdatePerformanceStateCountersForLp
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     HvcallpNoHypervisorPresent
 */

__int64 __fastcall HvcallInitiateHypercall(int a1)
{
  char v2; // si
  __int64 v3; // rdi
  int v5; // [rsp+30h] [rbp-48h] BYREF
  char v6; // [rsp+34h] [rbp-44h]
  __int16 v7; // [rsp+35h] [rbp-43h]
  char v8; // [rsp+37h] [rbp-41h]
  _OWORD v9[2]; // [rsp+38h] [rbp-40h] BYREF

  memset(v9, 0, sizeof(v9));
  if ( (BYTE4(xmmword_140D1EAD0) & 0x10) != 0 )
  {
    v2 = 1;
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v9, 0xA0000010);
  }
  else
  {
    v2 = 0;
  }
  v3 = HvcallCodeVa();
  if ( v2 )
  {
    v8 = 0;
    v5 = (unsigned __int16)a1;
    v6 = BYTE2(a1) & 1;
    v7 = a1 < 0;
    EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v5, 8, 4200962, (__int64)v9);
  }
  return v3;
}

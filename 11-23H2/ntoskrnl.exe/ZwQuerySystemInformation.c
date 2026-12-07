/*
 * XREFs of ZwQuerySystemInformation
 * Callers:
 *     AslEnvGetProcessWowInfo
 *     BiGetCurrentBootEntryIdentifier
 *     BiGetFirmwareType
 *     DifZwQuerySystemInformationWrapper
 *     EtwpLogMemInfoWs
 *     EtwpTiQueryCodeIntegrityOptions
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpFindDiskSignature
 *     ExpInitExpCheckTestSigningInfo
 *     HalpCheckTestSigningEnabled
 *     HdlspAddLogEntry
 *     HvlpProcessIommu
 *     IopLiveDumpIsUnderMemoryPressure
 *     IoShutdownSystem
 *     KsepGetLoadedModulesList
 *     MiInitializeCacheFlushing
 *     PfpPrivSourceEnum
 *     PiIsHVCIEnabled
 *     PipKsrCallback
 *     PnpGetStableSystemBootTime
 *     PopAllocateHiberContext
 *     PopCheckShutdownMarker
 *     PopCheckTestsigningEnabled
 *     PopGetHwConfigurationSignature
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PspQueryComPlusRunUnderWoW
 *     RtlCreateHeap
 *     RtlLocalTimeToSystemTime
 *     RtlpInitializeNonVolatileFlush
 *     RtlQueryModuleInformation
 *     RtlSystemTimeToLocalTime
 *     SdbpCheckMatchingRegistryEntry
 *     SepInitializeDebugOptions
 *     SiGetSystemDeviceName
 *     SiQuerySystemInformationString
 *     SmKmStoreTerminateWorker
 *     SmQuerySystemInformation
 *     sub_140693C40
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}

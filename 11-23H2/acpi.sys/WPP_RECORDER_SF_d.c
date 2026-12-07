/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     ACPIBuildDeviceExtension
 *     ACPIBuildDockExtension
 *     ACPIBuildPowerResourceExtension
 *     ACPIBusIrpStartDevice
 *     ACPIDeviceDiscoverDependencies
 *     ACPIDispatchAddDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIGpeBuildEventMasks
 *     ACPIInitialize
 *     ACPIInitializeAMLI
 *     ACPIInitializeDDB
 *     ACPIInitReadRegistryKeys
 *     ACPIInterruptDispatchEventDpc
 *     ACPILoadProcessFACS
 *     ACPILoadProcessRSDT
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIProcessHardwareInformation
 *     ACPIRangeValidatePciMemoryResource
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ACPIVectorBuildVectorMasks
 *     ACPIVectorDisable
 *     ACPIVectorEnable
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     InternalOpRegionHandler
 *     InternalRawAccessOpRegionHandler
 *     IrqArbAddAllocation
 *     IrqArbGetNextAllocationRange
 *     IrqArbpAssignIrqFromLinkNode
 *     IrqArbpFindSuitableRangePci
 *     IrqArbpUnreferenceArbitrationList
 *     LinkNodeCrackPrt
 *     OSCreateHandle
 *     OSInterruptVector
 *     OSNotifyCreate
 *     OSNotifyCreateProcessor
 *     OSOpenHandle
 *     OSOpenNextSubkey
 *     OSOpenUnicodeHandle
 *     OSReadAcpiConfigurationData
 *     OSReadNextRegValue
 *     OSReadRegValue
 *     OSWriteRegValue
 *     PnpBiosResourcesToNtResources
 *     PnpBiosUpdateResourceListWithSidebandResources
 *     PnpCmResourcesToBiosResources
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressHandleMemoryFlags
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 *     QueryExternalTranslatorInterface
 *     ReadIoMemRaw
 *     WriteIoMemRaw
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rdi
  ULONG v10; // eax
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}

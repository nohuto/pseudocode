/*
 * XREFs of WPP_RECORDER_SF_
 * Callers:
 *     ACPIDeviceDiscoverDependencies
 *     ACPIDevicePowerDpc
 *     ACPIDevicePowerProcessPhase3
 *     ACPIDevicePowerProcessPhase4
 *     ACPIDispatchAddDevice
 *     ACPIEnableEnterACPIMode
 *     ACPIEnumerateTables
 *     AcpiExternalTranslateBiosToNtResources
 *     ACPIIgnoreResourceMapValidation
 *     ACPIInitialize
 *     ACPIInitializeDDBs
 *     ACPIInitStartACPI
 *     ACPIInterruptInitialize
 *     ACPILoadFindRSDT
 *     ACPILoadProcessDSDT
 *     ACPILoadProcessFACS
 *     ACPILoadProcessFADT
 *     ACPILoadProcessRSDT
 *     ACPIPccInitialize
 *     ACPIPccLegacyInitialize
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIProcessHardwareInformation
 *     ACPIProcessorBuildBootApicIds
 *     ACPIProcessorBuildHiddenApicIds
 *     ACPIRangeValidatePciResources
 *     ACPIRegDumpAcpiTables
 *     ACPIRootInitialize
 *     ACPIRootIrpRemoveDevice
 *     ACPIStartNextGlobalLockRequest
 *     ACPITableNotifyFreeObject
 *     ACPIUnload
 *     ACPIVectorConnect
 *     ACPIVectorDisconnect
 *     ACPIWmiInitLog
 *     ACPIWriteEventLogEntry
 *     IcCheckIrqConflict
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangePci
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 *     OSReadAcpiConfigurationData
 *     PnpBiosResourcesToNtResources
 *     PnpCmResourcesToBiosResources
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid)
{
  unsigned __int64 v7; // rdi
  ULONG v10; // eax

  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, 0LL);
}

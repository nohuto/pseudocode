/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4
 * Callers:
 *     PciGetHPXParameters @ 0x1C000209C (PciGetHPXParameters.c)
 *     PciUpdateSaveRestoreData @ 0x1C00087F0 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SetPower @ 0x1C00088C0 (PciDevice_SetPower.c)
 *     PciHibernateInfoUpdate @ 0x1C000D85C (PciHibernateInfoUpdate.c)
 *     PciRecoveryLogTelemetry @ 0x1C000E514 (PciRecoveryLogTelemetry.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018CF8 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00201C4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0020644 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0023F34 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 *     PciProcessNewRootBus @ 0x1C0046CE4 (PciProcessNewRootBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0073A60 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C0075B64 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C007B760 (PciTraceLogInitialize.c)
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
  UserData->Ptr = (unsigned __int64)EventInformation;
  UserData->Size = *(unsigned __int16 *)EventInformation;
  UserData[1].Ptr = (unsigned __int64)(a2 + 11);
  UserData->Reserved = 2;
  UserData[1].Size = *(unsigned __int16 *)(a2 + 11);
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}

/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B760
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 *     PciGetHPXParameters @ 0x1C000B3A4 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C000D0C8 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018148 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRecoveryLogTelemetry @ 0x1C001C290 (PciRecoveryLogTelemetry.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022314 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022B84 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0026634 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002CFF4 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C005304C (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0079560 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C007BABC (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0082F9C (PciTraceLogInitialize.c)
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

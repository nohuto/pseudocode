/*
 * XREFs of _tlgKeywordOn @ 0x1C000B808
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

bool tlgKeywordOn()
{
  return (qword_1C003E0E8 & 0x400000000000LL) != 0 && (qword_1C003E0F0 & 0x400000000000LL) == qword_1C003E0F0;
}

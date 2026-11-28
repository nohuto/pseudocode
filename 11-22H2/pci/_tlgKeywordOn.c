/*
 * XREFs of _tlgKeywordOn @ 0x1C000B67C
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 *     PciGetHPXParameters @ 0x1C000B254 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C000D088 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018038 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRecoveryLogTelemetry @ 0x1C001C180 (PciRecoveryLogTelemetry.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022204 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0026524 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002CDA8 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C0054448 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0079510 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C007BA6C (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0082F9C (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C003E0E8 & 0x400000000000LL) != 0 && (qword_1C003E0F0 & 0x400000000000LL) == qword_1C003E0F0;
}

/*
 * XREFs of _tlgKeywordOn @ 0x1C0001FC0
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

bool tlgKeywordOn()
{
  return (qword_1C003A0E8 & 0x400000000000LL) != 0 && (qword_1C003A0F0 & 0x400000000000LL) == qword_1C003A0F0;
}

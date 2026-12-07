/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     PciApplyInitialHacks
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciDevice_SetPower
 *     PciDeviceStartWorker
 *     PciGetHPXParameters
 *     PciHibernateInfoUpdate
 *     PciPreScanAssignBusNumbersSubtree
 *     PciProcessNewRootBus
 *     PciRecoveryLogTelemetry
 *     PciStartHotPlugController
 *     PciTraceLogInitialize
 *     PciTraceLogUninitialize
 *     PciUpdateSaveRestoreData
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C003E0E8 & 0x400000000000LL) != 0 && (qword_1C003E0F0 & 0x400000000000LL) == qword_1C003E0F0;
}

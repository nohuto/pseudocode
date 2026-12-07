/*
 * XREFs of ZwPowerInformation
 * Callers:
 *     DifZwPowerInformationWrapper
 *     HaliAcpiMachineStateInit
 *     HalpSetShutdownResetHandler
 *     PdcPortOpenCommon
 *     PoGetLightestSystemStateForEject
 *     PopArmIdlePhaseWatchdog
 *     PopCreateIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopInvokeWin32Callout
 *     PspRecordCrashedProcessIntoBlackbox
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlpRecordBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlRestoreSystemBootStatusDefaults
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}

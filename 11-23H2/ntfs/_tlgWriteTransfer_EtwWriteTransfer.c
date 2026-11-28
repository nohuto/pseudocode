/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002A5D4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C006D554 (EfspCanOffloadCrypto.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x1C00721A4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0072C64 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryCreateFile @ 0x1C00DB714 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryEA @ 0x1C00F40C8 (NtfsTelemetryEA.c)
 *     NtfsTelemetryNamedStreams @ 0x1C015A5F4 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C015C4B8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C015C76C (NtfsTelemetryCompression.c)
 *     NtfsTelemetryUsnDelete @ 0x1C015CA24 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetrySRATState @ 0x1C015D56C (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryDismountBegin @ 0x1C017B860 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C017B988 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884CC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryTxf @ 0x1C0189C38 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A9670 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryMount @ 0x1C01B2AB4 (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C01C3C30 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01DFAE0 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryBadReparse @ 0x1C026FF94 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0270118 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C02702F0 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C027074C (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedMount @ 0x1C0270BDC (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C0270FB4 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0271CD0 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0271DF8 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0271EF8 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPinFile @ 0x1C0274D20 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0274E50 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0274F44 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02753FC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02754F8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C02757B8 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C02759F8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0275DA4 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02762D4 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C02A4F40 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C02A6CE4 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB56C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C02AC67C (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02B1400 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C02B14CC (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02B1568 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02B16B4 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02B1D08 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02B2398 (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}

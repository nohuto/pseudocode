/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002AF54 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C006A364 (EfspCanOffloadCrypto.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C006F740 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C006FEAC (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00C85A0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C00CA334 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00CB5A8 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C00CB6FC (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryHardLink @ 0x1C0109DD4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySRATState @ 0x1C010C8D8 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryCompression @ 0x1C010DC30 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryEA @ 0x1C011B688 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCreateFile @ 0x1C014D038 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryDismountBegin @ 0x1C016F9F8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0170450 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryTxf @ 0x1C0188BD4 (NtfsTelemetryTxf.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0188F68 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryMount @ 0x1C01A9CD0 (NtfsTelemetryMount.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01B8C8C (NtfsTelemetryUsnDelete.c)
 *     EEL_EtwEventHandler @ 0x1C01B9A80 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01D2144 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryBadReparse @ 0x1C0266A6C (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0266BDC (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0266DB4 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0267210 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedAccess @ 0x1C0267438 (NtfsTelemetryFailedAccess.c)
 *     NtfsTelemetryFailedMount @ 0x1C0267780 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0267B54 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryPinFile @ 0x1C0267C7C (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0267DAC (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0267E70 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0267F6C (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0268210 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0268434 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02687C4 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0268CF4 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0297980 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C029DFF8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C029EFE0 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02A2F24 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C02A2FF0 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02A308C (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02A31D8 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02A3740 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02A3D18 (EdpEnforcementLog_FileRequiresEncryption.c)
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

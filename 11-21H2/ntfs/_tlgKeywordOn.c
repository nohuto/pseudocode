/*
 * XREFs of _tlgKeywordOn @ 0x1C000D8F0
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002AF54 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C006A364 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C006FEAC (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00C85A0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C00CA334 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00CB5A8 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C00CB6FC (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryHardLink @ 0x1C0109DD4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C010A61C (NtfsTelemetryStorageReserveFsctl.c)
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
 *     LookUpTableFlushComplete @ 0x1C01B9A1C (LookUpTableFlushComplete.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01D2144 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryBadReparse @ 0x1C0266A6C (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0266BDC (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0266DB4 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0267210 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedAccess @ 0x1C0267438 (NtfsTelemetryFailedAccess.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0267518 (NtfsTelemetryFailedEncryption.c)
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
 *     EfsDecryptFekClient @ 0x1C029F544 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C029FA90 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02A3740 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}

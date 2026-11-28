/*
 * XREFs of _tlgKeywordOn @ 0x1C0025CE4
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002A5D4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1C006148C (NtfsTelemetryBypassIoEnable.c)
 *     EfspCanOffloadCrypto @ 0x1C006D554 (EfspCanOffloadCrypto.c)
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
 *     LookUpTableFlushComplete @ 0x1C01C3B74 (LookUpTableFlushComplete.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01DFAE0 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryBadReparse @ 0x1C026FF94 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0270118 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C02702F0 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C027074C (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0270974 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0270BDC (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C0270FB4 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0271CD0 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0271DF8 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0271EF8 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPinFile @ 0x1C0274D20 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0274E50 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0274F44 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027530C (NtfsTelemetryStorageReserveFsctl.c)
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
 *     EfsDecryptFekClient @ 0x1C02ACCA0 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C02AD1EC (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02B16B4 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02B1D08 (EdpEnforcementLog_FileAccessDenied.c)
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

/*
 * XREFs of _tlgKeywordOn @ 0x1C0025CE4
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002A5C4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1C006144C (NtfsTelemetryBypassIoEnable.c)
 *     EfspCanOffloadCrypto @ 0x1C006D514 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0072C24 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryCreateFile @ 0x1C00DB714 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryEA @ 0x1C00F40C8 (NtfsTelemetryEA.c)
 *     NtfsTelemetryNamedStreams @ 0x1C015A534 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C015C3F8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C015C6AC (NtfsTelemetryCompression.c)
 *     NtfsTelemetryUsnDelete @ 0x1C015C964 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetrySRATState @ 0x1C015D4AC (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryDismountBegin @ 0x1C017B890 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C017B9B8 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884FC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryTxf @ 0x1C0189C68 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A96A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryMount @ 0x1C01B2AE4 (NtfsTelemetryMount.c)
 *     LookUpTableFlushComplete @ 0x1C01C3BA4 (LookUpTableFlushComplete.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01DFB10 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryBadReparse @ 0x1C0270194 (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0270318 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C02704F0 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C027094C (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0270B74 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0270DDC (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C02711B4 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0271ED0 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0271FF8 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C02720F8 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPinFile @ 0x1C0274F20 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0275050 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0275144 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027550C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02755FC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02756F8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C02759B8 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0275BF8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0275FA4 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02764D4 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C02A50E0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5DE0 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C02A6E84 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB70C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C02AC81C (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C02ACE40 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C02AD38C (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02B1854 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02B1EA8 (EdpEnforcementLog_FileAccessDenied.c)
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

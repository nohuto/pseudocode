/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C016BFB8
 * Callers:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x1C000F248 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002EFD8 (NtfsLockSystemFilePages.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BE10 (NtfsSendBeginDismountEvent.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884FC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018915C (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C01907B0 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01B32A8 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsScanBitmapEventWorker @ 0x1C01B59B0 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsOnDiskFullWorker @ 0x1C01FE2C0 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C02072F0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C02140D0 (NtfsEventLogCorruption.c)
 *     NtfsLogTornWriteWorker @ 0x1C0220F60 (NtfsLogTornWriteWorker.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C0224370 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C024DBF0 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C024EE80 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250CD4 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0259B0C (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0266394 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C02711B4 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C02720F8 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C016E71C (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // cx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7968), 1u);
  if ( *(_WORD *)(a2 + 7952) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7952), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7968));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 <= 0x40u && (v9 & 1) == 0 && v9 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.MaximumLength = v9;
        StringIn.Length = v9;
        StringIn.Buffer = (PWCH)(v8 + 32);
        if ( RtlDuplicateUnicodeString(0, &StringIn, &StringOut) >= 0 )
        {
          *(_UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}

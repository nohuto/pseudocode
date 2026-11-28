/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C015BE1C
 * Callers:
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C0030FFC (NtfsLockSystemFilePages.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00C85A0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C00CA334 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0187780 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsScanBitmapEventWorker @ 0x1C019A210 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C019B6E0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01AA2BC (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01F2A30 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01FDB9C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C020A8EC (NtfsEventLogCorruption.c)
 *     NtfsLogTornWriteWorker @ 0x1C0217750 (NtfsLogTornWriteWorker.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C021AAE0 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C02447F0 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C0245A70 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C02520BC (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025E5F0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C015D3D8 (NtfsFillVcbVolumeName.c)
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
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7952), 1u);
  if ( *(_WORD *)(a2 + 7936) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7936), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7952));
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

/*
 * XREFs of NtfsRepairGetVolumeId
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnJournal
 *     NtfsDiskSpaceUsageWorker
 *     NtfsDismountVolume
 *     NtfsEventLogCorruption
 *     NtfsFsLimitationWorker
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIoPerfWriteIoSummaryToEventLog
 *     NtfsLockSystemFilePages
 *     NtfsLogTornWriteWorker
 *     NtfsMountVolume
 *     NtfsOnDiskFullWorker
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformSurpriseRemoval
 *     NtfsReleaseVcb
 *     NtfsRepairItem
 *     NtfsRepairWriteEventWithLimit
 *     NtfsScanBitmapEventWorker
 *     NtfsSendBeginDismountEvent
 *     NtfsSendLogEvent
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPeriodicIoFailureSummary
 *     NtfsTelemetryPeriodicVolume
 *     NtfsUnlockSystemFilePages
 *     NtfsWriteBadClusterHotFixEvent
 * Callees:
 *     NtfsFillVcbVolumeName
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // cx
  UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7968), 1u);
  if ( *(_WORD *)(a2 + 7952) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7952), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(UNICODE_STRING *)a4 = StringOut;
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
          *(UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}

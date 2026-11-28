/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C01554CC
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C0054158 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0060308 (TxfPurgeDataStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsStopLogFile @ 0x1C0159784 (NtfsStopLogFile.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C0250B2C (UndoPass.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) )
    ClearFlagInterlocked((_DWORD *)(a2[23] + 24LL), 4096);
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[35] + 16LL), a3, a4, Flags);
}

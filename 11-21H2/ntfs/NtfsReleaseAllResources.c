/*
 * XREFs of NtfsReleaseAllResources @ 0x1C001068C
 * Callers:
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020E9B8 (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001FAF8 (NtfsReleaseExclusiveFcbList.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  NtfsPurgeFileRecordCache(a1, a2);
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v3 + 10512));
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}

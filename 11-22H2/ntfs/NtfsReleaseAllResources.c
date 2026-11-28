/*
 * XREFs of NtfsReleaseAllResources @ 0x1C0004A58
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
{
  __int64 v2; // rcx

  NtfsPurgeFileRecordCache();
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v2 + 10768));
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}

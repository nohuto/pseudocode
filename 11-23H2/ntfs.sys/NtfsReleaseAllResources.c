/*
 * XREFs of NtfsReleaseAllResources
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsForEachVcb
 *     NtfsMountVolume
 *     NtfsSetCompression
 *     NtfsSetSparse
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseSharedResources
 *     NtfsReleaseSingleFileLocksInIrpContext
 */

void __fastcall NtfsReleaseAllResources(__int64 a1)
{
  __int64 v2; // rcx

  NtfsPurgeFileRecordCache(a1);
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v2 + 10768));
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  NtfsReleaseExclusiveFcbList(a1);
}

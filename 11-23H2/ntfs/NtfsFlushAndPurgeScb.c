/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00D4BFC
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168440 (NtfsSetValidDataLengthInfo.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  struct _ERESOURCE *v6; // rcx
  _OWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v8[0] = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      NtfsReleaseSharedResources(a1);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(a1, a2, 0LL, 0LL, v8, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v8);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v6 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v6 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v6);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return LODWORD(v8[0]);
}

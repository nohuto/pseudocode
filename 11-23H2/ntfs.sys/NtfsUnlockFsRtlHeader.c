/*
 * XREFs of NtfsUnlockFsRtlHeader
 * Callers:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsCopyReadA
 *     NtfsEncryptDecryptOnline
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushStreamThroughCache
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 112, a2 + 152);
  if ( a1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}

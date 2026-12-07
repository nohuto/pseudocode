/*
 * XREFs of NtfsLockFsRtlHeader
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushStreamThroughCache
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 112, a2 + 152);
  if ( a1 )
  {
    *(_QWORD *)(a1 + 56) = a2;
  }
  return result;
}

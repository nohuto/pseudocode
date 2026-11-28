/*
 * XREFs of NtfsLockFsRtlHeader @ 0x1C000C91C
 * Callers:
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC1C (NtfsCacheCoherencyFlush.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 112, a2 + 152);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = a2;
  return result;
}

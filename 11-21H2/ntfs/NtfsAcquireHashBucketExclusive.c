/*
 * XREFs of NtfsAcquireHashBucketExclusive @ 0x1C0029940
 * Callers:
 *     NtfsInsertHashEntry @ 0x1C015BBB4 (NtfsInsertHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireHashBucketExclusive(__int64 a1, unsigned int a2)
{
  return ExAcquirePushLockExclusiveEx(
           *(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8,
           0LL);
}

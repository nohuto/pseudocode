/*
 * XREFs of NtfsAcquireHashBucketExclusive
 * Callers:
 *     NtfsInsertHashEntry
 * Callees:
 *     <none>
 */

void __fastcall NtfsAcquireHashBucketExclusive(__int64 a1, unsigned int a2)
{
  ExAcquirePushLockExclusiveEx(
    (PULONG_PTR)(*(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8),
    0);
}

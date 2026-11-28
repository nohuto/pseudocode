/*
 * XREFs of NtfsReleaseHashBucket @ 0x1C0029290
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsInsertHashEntry @ 0x1C016C104 (NtfsInsertHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseHashBucket(__int64 a1, unsigned int a2)
{
  return ExReleasePushLockEx(*(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8, 0LL);
}

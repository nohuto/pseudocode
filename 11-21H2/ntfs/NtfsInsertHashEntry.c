/*
 * XREFs of NtfsInsertHashEntry @ 0x1C015BBB4
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C015BB0C (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     NtfsReleaseHashBucket @ 0x1C0029900 (NtfsReleaseHashBucket.c)
 *     NtfsAcquireHashBucketExclusive @ 0x1C0029940 (NtfsAcquireHashBucketExclusive.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003C56C (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     NtfsExpandHashTable @ 0x1C015BCE4 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // edi
  unsigned __int64 v8; // r9

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
  {
    v5 = *(_QWORD *)(a3 + 8);
    McTemplateU0pddpw_EtwWriteTransfer(
      *(unsigned __int16 *)(v5 + 72) >> 1,
      v5,
      (__int64)a2,
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      v5,
      *(_WORD *)(v5 + 72) >> 1,
      *(_QWORD *)(v5 + 80));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  if ( a2[2] == 1 )
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
    ExAcquirePushLockExclusiveEx(a2 + 4, 0LL);
    if ( a2[2] == 1 )
      NtfsExpandHashTable(a2);
  }
  v6 = *(_DWORD *)(a3 + 16);
  v7 = v6 & (*a2 - 1);
  if ( v7 < a2[1] )
    v7 = v6 & (2 * *a2 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a2, v7);
  v8 = (unsigned __int64)v7 >> 10;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a2[2 * v8 + 6] + 16LL * (v7 & 0x3FF));
  *(_QWORD *)(*(_QWORD *)&a2[2 * v8 + 6] + 16LL * (v7 & 0x3FF)) = a3;
  NtfsReleaseHashBucket((__int64)a2, v7);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}

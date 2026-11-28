/*
 * XREFs of NtfsInsertHashEntry @ 0x1C016C134
 * Callers:
 *     NtfsInsertPrefixHashEntry @ 0x1C016C08C (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     NtfsReleaseHashBucket @ 0x1C0029280 (NtfsReleaseHashBucket.c)
 *     NtfsAcquireHashBucketExclusive @ 0x1C00292C0 (NtfsAcquireHashBucketExclusive.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003DE22 (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     NtfsExpandHashTable @ 0x1C016C238 (NtfsExpandHashTable.c)
 */

__int64 __fastcall NtfsInsertHashEntry(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // edi
  unsigned __int64 v7; // r9
  __int64 v9; // rdx

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a3 + 8);
    McTemplateU0pddpw_EtwWriteTransfer(
      *(unsigned __int16 *)(v9 + 72) >> 1,
      v9,
      (__int64)a2,
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      v9,
      *(_WORD *)(v9 + 72) >> 1,
      *(_QWORD *)(v9 + 80));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  if ( a2[2] == 1 )
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
    ExAcquirePushLockExclusiveEx(a2 + 4, 0LL);
    if ( a2[2] == 1 )
      NtfsExpandHashTable(a2);
  }
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*a2 - 1);
  if ( v6 < a2[1] )
    v6 = v5 & (2 * *a2 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a2, v6);
  v7 = (unsigned __int64)v6 >> 10;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)&a2[2 * v7 + 6] + 16LL * (v6 & 0x3FF));
  *(_QWORD *)(*(_QWORD *)&a2[2 * v7 + 6] + 16LL * (v6 & 0x3FF)) = a3;
  NtfsReleaseHashBucket((__int64)a2, v6);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}

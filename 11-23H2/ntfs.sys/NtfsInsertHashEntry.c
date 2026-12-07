/*
 * XREFs of NtfsInsertHashEntry
 * Callers:
 *     NtfsInsertPrefixHashEntry
 * Callees:
 *     McTemplateU0pddpw_EtwWriteTransfer
 *     NtfsAcquireHashBucketExclusive
 *     NtfsExpandHashTable
 *     NtfsReleaseHashBucket
 */

__int64 __fastcall NtfsInsertHashEntry(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // edi
  unsigned __int64 v7; // r9
  __int64 v9; // rdx

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a3 + 8);
    McTemplateU0pddpw_EtwWriteTransfer(
      *(unsigned __int16 *)(v9 + 72) >> 1,
      v9,
      a2,
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      v9,
      *(_WORD *)(v9 + 72) >> 1,
      *(_QWORD *)(v9 + 80));
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    ExReleasePushLockEx(a2 + 16, 0LL);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 16), 0);
    if ( *(_DWORD *)(a2 + 8) == 1 )
    {
      NtfsExpandHashTable((unsigned int *)a2);
    }
  }
  v5 = *(_DWORD *)(a3 + 16);
  v6 = v5 & (*(_DWORD *)a2 - 1);
  if ( v6 < *(_DWORD *)(a2 + 4) )
  {
    v6 = v5 & (2 * *(_DWORD *)a2 - 1);
  }
  NtfsAcquireHashBucketExclusive(a2, v6);
  v7 = (unsigned __int64)v6 >> 10;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)(a2 + 8 * v7 + 24) + 16LL * (v6 & 0x3FF));
  *(_QWORD *)(*(_QWORD *)(a2 + 8 * v7 + 24) + 16LL * (v6 & 0x3FF)) = a3;
  NtfsReleaseHashBucket(a2, v6);
  return ExReleasePushLockEx(a2 + 16, 0LL);
}

/*
 * XREFs of TxfMarkObjectAsClfsLog
 * Callers:
 *     NtfsMarkHandle
 * Callees:
 *     LfsFlushToLsn
 *     NtfsCheckpointCurrentTransaction
 *     NtfsFreeFcbUsnRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  __int16 v8; // ax
  __int64 v10; // rbx
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 248) == 128;
  v5 = *(_QWORD *)(a2 + 176);
  v11 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x288D54u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2657620LL);
  }
  v8 = *(_WORD *)(a2 + 444);
  if ( (v8 & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x288D63u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC019003E, 0LL, 0LL, 2657635LL);
  }
  if ( (_BYTE)v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000025F, 0x288D6Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000025F, 0LL, 0LL, 2657645LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 296) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsWriteUsnJournalChanges((__int64)a1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      v10 = *(_QWORD *)(v5 + 224);
      *(_QWORD *)(v5 + 224) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( v10 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), v10);
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      NtfsFreeFcbUsnRecord((__int64)a1, &v11);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 320) + 16LL) + 6328LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 96) + 268LL));
    }
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x10000u);
    NtfsPreloadAllocationInternal((__int64)a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x100u);
}

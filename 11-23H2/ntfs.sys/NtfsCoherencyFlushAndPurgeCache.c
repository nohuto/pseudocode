/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCommonCleanup
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     TxfFlushAndInvalidateExistingStructures
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsUnlockSystemFilePages
 */

void __fastcall NtfsCoherencyFlushAndPurgeCache(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG a4,
        _IO_STATUS_BLOCK *IoStatus,
        ULONG a6)
{
  ULONG Flags; // ebx

  if ( (*(_BYTE *)(a2 + 4) & 0x20) != 0 && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    Flags = a6;
  }
  else
  {
    Flags = a6 | 4;
  }
  if ( (Flags & 1) == 0 && NtfsUnlockSystemFilePages(a1, (__int64 *)a2, 0, 2) )
  {
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL), 4096);
  }
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL), a3, a4, IoStatus, Flags);
}

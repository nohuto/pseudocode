/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsUnlockSystemFilePages @ 0x1C000F248 (NtfsUnlockSystemFilePages.c)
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
    Flags = a6;
  else
    Flags = a6 | 4;
  if ( (Flags & 1) == 0 && NtfsUnlockSystemFilePages(a1, (_QWORD *)a2, 0, 2) )
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL), 4096);
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL), a3, a4, IoStatus, Flags);
}

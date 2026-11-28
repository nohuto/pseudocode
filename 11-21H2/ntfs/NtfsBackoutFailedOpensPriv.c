/*
 * XREFs of NtfsBackoutFailedOpensPriv @ 0x1C018662C
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001BA70 (NtfsDecrementCleanupCounts.c)
 *     NtfsRemoveShareAccess @ 0x1C012A020 (NtfsRemoveShareAccess.c)
 *     NtfsDeleteCcb @ 0x1C01867B0 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C01868C4 (TxfCheckForFloaterDelete.c)
 */

__int64 __fastcall NtfsBackoutFailedOpensPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _DWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  char v13; // dl
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // rax

  v9 = *(_DWORD **)(*a5 + 72LL);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( *(_QWORD *)(*a5 + 72LL) )
  {
    v10 = *a5 + 56LL;
    v11 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v12 = *(_QWORD **)(*a5 + 64LL), *v12 != v10) )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(*a5 + 72LL) = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( (*(_DWORD *)(*a5 + 4LL) & 8) != 0 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 2;
    if ( *(_BYTE *)(*a5 + 88LL) != 4 )
      v13 = 0;
  }
  NtfsRemoveShareAccess(a2, v13, a4, (__int64)v9);
  TxfCheckForFloaterDelete(*(_QWORD *)(a2 + 40), a4, *a5);
  if ( *(int *)(*a5 + 4LL) >= 0 || (v14 = 1, (*(_DWORD *)(*a5 + 8LL) & 2) != 0) )
    v14 = 0;
  NtfsDecrementCleanupCounts(a1, a4, v9, *(_DWORD *)(a2 + 80) & 8, v14);
  if ( *(_QWORD *)(*a5 + 80LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
    v16 = *(_QWORD *)(*a5 + 80LL);
    if ( *(_DWORD *)(v16 + 36) )
    {
      --*(_DWORD *)(*(_QWORD *)(v16 + 8) + 12LL);
    }
    else
    {
      if ( v9 )
        --v9[8];
      --*(_WORD *)(*(_QWORD *)(a3 + 320) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(a4 + 512) + 36LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a5 + 80LL) + 4LL) |= 8u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 384) + 448LL));
  }
  NtfsDecrementCloseCounts(a1, a4, (__int64)v9, (*(_DWORD *)(a3 + 4) & 4) != 0, *(_WORD *)(a2 + 75) == 0, 1, 0LL);
  result = NtfsDeleteCcb(a3, a5);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  return result;
}

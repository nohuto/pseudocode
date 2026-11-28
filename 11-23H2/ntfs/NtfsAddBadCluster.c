/*
 * XREFs of NtfsAddBadCluster @ 0x1C0205128
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateBitmapRun @ 0x1C015155C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  __int64 *v7; // rdi
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // r8
  signed __int64 v13; // rax
  LONGLONG SectorCountFromLbn; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-40h]
  LONGLONG Lbn; // [rsp+A8h] [rbp+20h] BYREF

  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v6 = *(_QWORD *)(a2 + 88);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAllocateBitmapRun(a1, a2, a3, 1LL, 0);
  v7 = *(__int64 **)(a2 + 1608);
  v15 = v7;
  if ( v7 != (__int64 *)(a2 + 1608) )
  {
    while ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 2), a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) || Lbn == -1 )
    {
      v7 = (__int64 *)*v7;
      v15 = v7;
      if ( v7 == (__int64 *)(a2 + 1608) )
        goto LABEL_5;
    }
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v7 + 2), a3, 1LL);
    --v7[6];
    --*(_QWORD *)(a2 + 312);
    if ( (v7[7] & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v8 = *(_QWORD *)(a2 + 328) - 1LL;
      *(_QWORD *)(a2 + 328) = v8;
      if ( v8 < *(_QWORD *)(a2 + 8392) )
        *(_QWORD *)(a2 + 8392) = v8;
      v9 = *(_QWORD *)(a2 + 304) - (v8 >> 8) - *(_QWORD *)(a2 + 6448) - v8;
      if ( v9 <= 0 )
        v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(a2 + 8424);
        v11 = v10;
        if ( v9 < v10 )
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v9, v10);
      }
      while ( v11 != v10 );
      do
      {
        v12 = *(_QWORD *)(a2 + 8432);
        v13 = v12;
        if ( v9 > v12 )
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v9, v12);
      }
      while ( v13 != v12 );
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    }
  }
LABEL_5:
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v6 + 384, a3, a3, 1uLL, 0, 1u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x40C45u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 265285LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
}

/*
 * XREFs of NtfsAddBadCluster @ 0x1C01FBBA4
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  LONGLONG i; // rdi
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // r8
  signed __int64 v13; // rax
  LONGLONG SectorCountFromLbn[9]; // [rsp+40h] [rbp-48h] BYREF
  LONGLONG Lbn; // [rsp+A8h] [rbp+20h] BYREF

  Lbn = 0LL;
  SectorCountFromLbn[0] = 0LL;
  v6 = *(_QWORD *)(a2 + 88);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAllocateBitmapRun((__int64)a1, a2, a3, 1LL, 0);
  for ( i = *(_QWORD *)(a2 + 1608); ; i = *(_QWORD *)i )
  {
    SectorCountFromLbn[1] = i;
    if ( i == a2 + 1608 )
      break;
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 16), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 16), a3, 1LL);
      --*(_QWORD *)(i + 48);
      --*(_QWORD *)(a2 + 312);
      if ( (*(_DWORD *)(i + 56) & 0x20) != 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v8 = *(_QWORD *)(a2 + 328) - 1LL;
        *(_QWORD *)(a2 + 328) = v8;
        if ( v8 < *(_QWORD *)(a2 + 8376) )
          *(_QWORD *)(a2 + 8376) = v8;
        v9 = *(_QWORD *)(a2 + 304) - (v8 >> 8) - *(_QWORD *)(a2 + 6432) - v8;
        if ( v9 <= 0 )
          v9 = 0LL;
        do
        {
          v10 = *(_QWORD *)(a2 + 8408);
          v11 = v10;
          if ( v9 < v10 )
            v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v9, v10);
        }
        while ( v11 != v10 );
        do
        {
          v12 = *(_QWORD *)(a2 + 8416);
          v13 = v12;
          if ( v9 > v12 )
            v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v9, v12);
        }
        while ( v13 != v12 );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      break;
    }
  }
  if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x40C09u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 265225LL);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
}

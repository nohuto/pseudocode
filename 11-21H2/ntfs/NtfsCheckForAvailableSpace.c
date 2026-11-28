/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C0006044
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 *     NtfsDefineStorageReserve @ 0x1C017F5DC (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  char v14; // al
  char v15; // al
  __int64 v16; // r8
  char v17; // al
  char v19; // [rsp+30h] [rbp-38h]

  v5 = a4;
  v9 = 0;
  v19 = 0;
  if ( a4 + *(_QWORD *)(a1 + 176) > *(_QWORD *)(a2 + 304) )
  {
    NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
    v9 = -1073741697;
    if ( a5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262419LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262419LL);
      __debugbreak();
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262419LL);
  }
  else
  {
    if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 176) + 38LL) )
      goto LABEL_20;
    while ( 1 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
      v10 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6432);
      if ( a3 )
      {
        v11 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 176) + 38LL);
        if ( (_BYTE)v11 )
          v10 -= *(_QWORD *)(a2 + 8 * v11 + 11112);
      }
      v12 = *(_QWORD *)(a2 + 304);
      if ( v10 + v5 <= v12 )
        goto LABEL_39;
      if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
        goto LABEL_39;
      v13 = *(_QWORD *)(a1 + 104);
      if ( !v13 )
        goto LABEL_39;
      if ( !a3 )
        break;
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x8000) != 0 )
        goto LABEL_39;
      v14 = *(_BYTE *)(a1 + 28);
      if ( v14 == 4 )
      {
        if ( *(_WORD *)a3 == 1797
          && (*(_DWORD *)(v13 + 16) & 2) == 0
          && v5 + v10 - (*(__int64 *)(a3 + 560) >> *(_BYTE *)(a2 + 488)) > v12 )
        {
          NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(a2 + 488));
          v17 = NtfsStatusDebugFlags;
          v9 = -1073741697;
          if ( a5 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262526LL);
            v17 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262526LL);
          }
          if ( v17 )
          {
            v16 = 262526LL;
            goto LABEL_38;
          }
        }
        goto LABEL_39;
      }
      if ( v14 == 13 && *(_WORD *)a3 == 1797 && v5 + v10 - (*(__int64 *)(a3 + 560) >> *(_BYTE *)(a2 + 488)) <= v12 )
        goto LABEL_39;
      v5 <<= *(_BYTE *)(a2 + 488);
      NtfsAllocateDiskFullContext(a1, v5);
      v9 = -1073741697;
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_39;
        v16 = 262510LL;
        goto LABEL_38;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262510LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262510LL);
LABEL_20:
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10616), 1u);
      v19 = 1;
    }
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(a2 + 488));
    v15 = NtfsStatusDebugFlags;
    v9 = -1073741697;
    if ( a5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262487LL);
      v15 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262487LL);
    }
    if ( v15 )
    {
      v16 = 262487LL;
LABEL_38:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v16);
    }
LABEL_39:
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    if ( v19 )
      ExReleaseResourceLite((PERESOURCE)(a2 + 10616));
  }
  return v9;
}

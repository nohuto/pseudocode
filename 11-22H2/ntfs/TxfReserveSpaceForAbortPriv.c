/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1C002F3D0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  signed __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  signed __int64 v20; // r8
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6456LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v9 = *(_QWORD *)(a2 + 16);
    v10 = *(_QWORD *)(v9 + 6448);
    if ( v10 < *(_QWORD *)(v9 + 8408) )
      *(_QWORD *)(v9 + 8408) = v10;
    v11 = *(_QWORD **)(a2 + 16);
    v12 = v11[38] - v11[806] - ((__int64)v11[41] >> 8) - v11[41];
    if ( v12 <= 0 )
      v12 = 0LL;
    do
    {
      v13 = v11[1053];
      v14 = v13;
      if ( v12 < v13 )
      {
        v14 = _InterlockedCompareExchange64(v11 + 1053, v12, v13);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v14 != v13 );
    do
    {
      v15 = v11[1054];
      v16 = v15;
      if ( v12 > v15 )
      {
        v16 = _InterlockedCompareExchange64(v11 + 1054, v12, v15);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v16 != v15 );
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) += (a4
                                               + *(_QWORD *)(a3 + 360)
                                               + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
  v17 = *(_QWORD *)(a2 + 16);
  v18 = *(_QWORD *)(v17 + 6448);
  if ( v18 > *(_QWORD *)(v17 + 8416) )
    *(_QWORD *)(v17 + 8416) = v18;
  v19 = *(_QWORD *)(a2 + 16);
  v20 = *(_QWORD *)(v19 + 304) - *(_QWORD *)(v19 + 6448) - (*(__int64 *)(v19 + 328) >> 8) - *(_QWORD *)(v19 + 328);
  if ( v20 <= 0 )
    v20 = 0LL;
  do
  {
    v21 = *(_QWORD *)(v19 + 8424);
    v22 = v21;
    if ( v20 < v21 )
    {
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8424), v20, v21);
      v19 = *(_QWORD *)(a2 + 16);
    }
  }
  while ( v22 != v21 );
  do
  {
    v23 = *(_QWORD *)(v19 + 8432);
    v24 = v23;
    if ( v20 > v23 )
    {
      v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8432), v20, v23);
      v19 = *(_QWORD *)(a2 + 16);
    }
  }
  while ( v24 != v23 );
  v25 = *(_QWORD *)(v19 + 304) - *(_QWORD *)(v19 + 6448) - *(_QWORD *)(v19 + 328);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v19 + 6456));
  *(_QWORD *)(a3 + 360) += a4;
  v26 = v25 + 0x400000;
  if ( v26 < 0 && a1 )
  {
    NtfsAllocateDiskFullContext(a1, -v26 << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x318A09u);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 3246601LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}

/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1C00313EC
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  signed __int64 v11; // rdx
  __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  __int64 v15; // r8
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int64 v22; // r8
  signed __int64 v23; // rax
  __int64 v24; // r9
  signed __int64 v25; // r8
  signed __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6440LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6432LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v9 = *(_QWORD **)(a2 + 16);
    v10 = v9[804];
    if ( v10 < v9[1049] )
    {
      v9[1049] = v10;
      v9 = *(_QWORD **)(a2 + 16);
    }
    v11 = v9[38] - v9[804] - ((__int64)v9[41] >> 8) - v9[41];
    if ( v11 <= 0 )
      v11 = 0LL;
    do
    {
      v12 = *(_QWORD *)(a2 + 16);
      v13 = *(_QWORD *)(v12 + 8408);
      v14 = v13;
      if ( v11 < v13 )
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 8408), v11, v13);
    }
    while ( v14 != v13 );
    do
    {
      v15 = *(_QWORD *)(a2 + 16);
      v16 = *(_QWORD *)(v15 + 8416);
      v17 = v16;
      if ( v11 > v16 )
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8416), v11, v16);
    }
    while ( v17 != v16 );
    v8 = *(_QWORD *)(a3 + 360);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6432LL) += (a4 + v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
  v18 = *(_QWORD **)(a2 + 16);
  v19 = v18[804];
  if ( v19 > v18[1050] )
  {
    v18[1050] = v19;
    v18 = *(_QWORD **)(a2 + 16);
  }
  v20 = v18[38] - v18[804] - ((__int64)v18[41] >> 8) - v18[41];
  if ( v20 <= 0 )
    v20 = 0LL;
  do
  {
    v21 = *(_QWORD *)(a2 + 16);
    v22 = *(_QWORD *)(v21 + 8408);
    v23 = v22;
    if ( v20 < v22 )
    {
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 8408), v20, v22);
      v21 = *(_QWORD *)(a2 + 16);
    }
  }
  while ( v23 != v22 );
  v24 = v21;
  do
  {
    v25 = *(_QWORD *)(v24 + 8416);
    v26 = v25;
    if ( v20 > v25 )
    {
      v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 8416), v20, v25);
      v24 = *(_QWORD *)(a2 + 16);
      v21 = v24;
    }
  }
  while ( v26 != v25 );
  v27 = *(_QWORD *)(v21 + 304) - *(_QWORD *)(v21 + 6432) - *(_QWORD *)(v21 + 328);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v21 + 6440));
  *(_QWORD *)(a3 + 360) += a4;
  v28 = v27 + 0x400000;
  if ( v28 < 0 && a1 )
  {
    NtfsAllocateDiskFullContext(a1, -v28 << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x318A0Fu);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 3246607LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}

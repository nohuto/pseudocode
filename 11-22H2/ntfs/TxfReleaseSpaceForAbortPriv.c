/*
 * XREFs of TxfReleaseSpaceForAbortPriv @ 0x1C002DDA0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfReleaseSpaceForAbortPriv(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // r8
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  signed __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  signed __int64 v18; // r8
  signed __int64 v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // rcx
  signed __int64 v22; // rax

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6456LL));
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6448LL) -= (__int64)(*(_QWORD *)(a2 + 360)
                                                        + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(v6 + 6448);
  if ( v7 < *(_QWORD *)(v6 + 8408) )
    *(_QWORD *)(v6 + 8408) = v7;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328);
  if ( v9 <= 0 )
    v9 = 0LL;
  do
  {
    v10 = *(_QWORD *)(v8 + 8424);
    v11 = v10;
    if ( v9 < v10 )
    {
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v9, v10);
      v8 = *(_QWORD *)(a1 + 16);
    }
  }
  while ( v11 != v10 );
  do
  {
    v12 = *(_QWORD *)(v8 + 8432);
    v13 = v12;
    if ( v9 > v12 )
    {
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v9, v12);
      v8 = *(_QWORD *)(a1 + 16);
    }
  }
  while ( v13 != v12 );
  v14 = *(_QWORD *)(a2 + 360);
  if ( v14 > a3 )
  {
    *(_QWORD *)(v8 + 6448) += (__int64)(v14 + *(unsigned int *)(v8 + 480) - a3) >> *(_BYTE *)(v8 + 488);
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(_QWORD *)(v16 + 6448);
    if ( v17 > *(_QWORD *)(v16 + 8416) )
      *(_QWORD *)(v16 + 8416) = v17;
    v8 = *(_QWORD *)(a1 + 16);
    v18 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328);
    if ( v18 <= 0 )
      v18 = 0LL;
    do
    {
      v19 = *(_QWORD *)(v8 + 8424);
      v20 = v19;
      if ( v18 < v19 )
      {
        v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v18, v19);
        v8 = *(_QWORD *)(a1 + 16);
      }
    }
    while ( v20 != v19 );
    do
    {
      v21 = *(_QWORD *)(v8 + 8432);
      v22 = v21;
      if ( v18 > v21 )
      {
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v18, v21);
        v8 = *(_QWORD *)(a1 + 16);
      }
    }
    while ( v22 != v21 );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6456));
  v15 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 360) -= a3;
  ExReleaseResourceLite((PERESOURCE)(v15 + 80));
}

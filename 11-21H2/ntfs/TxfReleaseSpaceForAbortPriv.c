/*
 * XREFs of TxfReleaseSpaceForAbortPriv @ 0x1C002FC20
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfReleaseSpaceForAbortPriv(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v6; // rdx
  __int64 v7; // rax
  signed __int64 v8; // rdx
  __int64 v9; // rcx
  signed __int64 v10; // rax
  __int64 v11; // rcx
  signed __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rtt
  __int64 v16; // rtt
  _QWORD *v17; // rdx
  __int64 v18; // rax
  signed __int64 v19; // rdx
  __int64 v20; // rcx
  signed __int64 v21; // rax
  __int64 v22; // rtt
  __int64 v23; // rcx
  signed __int64 v24; // rax
  __int64 v25; // rtt

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6440LL));
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6432LL) -= (__int64)(*(_QWORD *)(a2 + 360)
                                                        + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  v6 = *(_QWORD **)(a1 + 16);
  v7 = v6[804];
  if ( v7 < v6[1049] )
  {
    v6[1049] = v7;
    v6 = *(_QWORD **)(a1 + 16);
  }
  v8 = v6[38] - v6[804] - ((__int64)v6[41] >> 8) - v6[41];
  if ( v8 <= 0 )
    v8 = 0LL;
  do
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(_QWORD *)(v9 + 8408);
    if ( v8 >= v10 )
      break;
    v15 = *(_QWORD *)(v9 + 8408);
  }
  while ( v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8408), v8, v10) );
  do
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(_QWORD *)(v11 + 8416);
    if ( v8 <= v12 )
      break;
    v16 = *(_QWORD *)(v11 + 8416);
  }
  while ( v16 != _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8416), v8, v12) );
  v13 = *(_QWORD *)(a2 + 360);
  if ( v13 > a3 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6432LL) += (__int64)(v13 + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL) - a3) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
    v17 = *(_QWORD **)(a1 + 16);
    v18 = v17[804];
    if ( v18 > v17[1050] )
    {
      v17[1050] = v18;
      v17 = *(_QWORD **)(a1 + 16);
    }
    v19 = v17[38] - v17[804] - ((__int64)v17[41] >> 8) - v17[41];
    if ( v19 <= 0 )
      v19 = 0LL;
    do
    {
      v20 = *(_QWORD *)(a1 + 16);
      v21 = *(_QWORD *)(v20 + 8408);
      if ( v19 >= v21 )
        break;
      v22 = *(_QWORD *)(v20 + 8408);
    }
    while ( v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8408), v19, v21) );
    do
    {
      v23 = *(_QWORD *)(a1 + 16);
      v24 = *(_QWORD *)(v23 + 8416);
      if ( v19 <= v24 )
        break;
      v25 = *(_QWORD *)(v23 + 8416);
    }
    while ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 8416), v19, v24) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6440LL));
  v14 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 360) -= a3;
  ExReleaseResourceLite((PERESOURCE)(v14 + 80));
}

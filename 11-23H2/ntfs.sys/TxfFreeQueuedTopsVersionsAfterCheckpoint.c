/*
 * XREFs of TxfFreeQueuedTopsVersionsAfterCheckpoint
 * Callers:
 *     TxfCriticalRmWorkItem
 *     TxfShutdownRm
 * Callees:
 *     TxfDereferenceTxfVscb
 *     TxfFreeVersionInTopsStream
 */

void __fastcall TxfFreeQueuedTopsVersionsAfterCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r8

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v4 = *(_QWORD **)(a1 + 392);
  while ( v4 != (_QWORD *)(a1 + 392) )
  {
    v5 = (__int64)(v4 - 8);
    v6 = v4;
    v4 = (_QWORD *)*v4;
    if ( a2 )
    {
      if ( !ClfsLsnGreater(a2, (const CLFS_LSN *)(v5 + 280)) )
      {
        break;
      }
    }
    TxfFreeVersionInTopsStream(a1, 0LL, v5, 0, 0, 1u);
    if ( (*(_DWORD *)(v5 + 8) & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFFEFFF);
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      *v6 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    TxfDereferenceTxfVscb((volatile signed __int32 *)v5, 0, v9, 0);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
}

/*
 * XREFs of TxfRebuildTxfStructuresForRecovery
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfCLRAndUndoWriteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRebuildWriteFileIsolationDuringRecovery
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoWriteFile
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     TxfCreateTxfFcb
 *     TxfCreateTxfScb
 *     TxfCreateTxfVscb
 *     TxfTransAddTxfFcbToPendingList
 */

void __fastcall TxfRebuildTxfStructuresForRecovery(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  char v8; // r12
  __int64 *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v7 = *(_QWORD *)(a2 + 176);
  v18 = 0LL;
  v8 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL)) )
  {
    NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
    v8 = 1;
  }
  v9 = &v18;
  if ( a4 )
  {
    v9 = a4;
  }
  if ( !*(_QWORD *)(v7 + 328) )
  {
    *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(_QWORD *)(v7 + 320),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              0,
                              0);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 328) + 136LL), 1u);
  *v9 = *(_QWORD *)(v7 + 328);
  v10 = *(_QWORD *)(v7 + 328);
  if ( !*(_QWORD *)(v10 + 24) )
  {
    *(_DWORD *)(v10 + 4) |= 0x3001u;
    *(_QWORD *)(*(_QWORD *)(v7 + 328) + 24LL) = a3;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 40LL) + 16LL) + 6256LL));
    ++*(_WORD *)(*(_QWORD *)(v7 + 328) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 40LL) + 16LL) + 6256LL));
    TxfTransAddTxfFcbToPendingList(a3, *(_QWORD *)(v7 + 328));
    if ( (*(_DWORD *)(a3 + 16) & 0x1000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) |= 0x10000000u;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) & 8) == 0 )
  {
    v11 = ExAllocateFromPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v11, 0, 0x50uLL);
    *((_OWORD *)v11 + 1) = *(_OWORD *)(v7 + 128);
    *((_OWORD *)v11 + 2) = *(_OWORD *)(v7 + 144);
    *((_OWORD *)v11 + 3) = *(_OWORD *)(v7 + 160);
    v11[8] = *(_QWORD *)(v7 + 176);
    *((_DWORD *)v11 + 18) = *(_DWORD *)(v7 + 280);
    v12 = *(_QWORD *)(v7 + 328) + 88LL;
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      __fastfail(3u);
    }
    *v11 = v13;
    v11[1] = v12;
    *(_QWORD *)(v13 + 8) = v11;
    *(_QWORD *)v12 = v11;
    *(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) |= 8u;
    *((_WORD *)v11 + 39) |= 6u;
  }
  if ( !*(_QWORD *)(a2 + 512) )
  {
    *(_QWORD *)(a2 + 512) = TxfCreateTxfScb(
                              *(_QWORD *)(v7 + 96),
                              *(_QWORD *)(v7 + 328),
                              *(_DWORD *)(a2 + 248),
                              (UNICODE_STRING *)(a2 + 256),
                              0,
                              0);
  }
  v14 = *(_QWORD *)(a2 + 512);
  if ( *(_DWORD *)(a2 + 248) == 128 )
  {
    v15 = *(_QWORD *)(v14 + 56);
    if ( v15 && (*(_DWORD *)(v15 + 8) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v15 + 8), 1u);
    }
    v16 = *(_QWORD *)(v14 + 56);
    if ( !v16 || (*(_DWORD *)(v16 + 8) & 1) != 0 )
    {
      TxfCreateTxfVscb(a1, a2, 0, 0);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 56) + 4LL), 1u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v14 + 56) + 8LL), 2u);
    }
  }
  if ( v18 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
  }
  if ( v8 )
  {
    NtfsReleaseFcbEx(a1, v7, 0);
  }
}

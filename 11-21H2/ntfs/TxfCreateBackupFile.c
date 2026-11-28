/*
 * XREFs of TxfCreateBackupFile @ 0x1C026A9C8
 * Callers:
 *     TxfGetBackupFcb @ 0x1C026BDD8 (TxfGetBackupFcb.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfGenerateTxfFileId @ 0x1C016D7F0 (TxfGenerateTxfFileId.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016E564 (TxfMakeTxfFcbLarge.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0270294 (TxfWriteBackupFileLogRecord.c)
 */

void __fastcall TxfCreateBackupFile(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _OWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-48h] BYREF
  __int64 v18; // [rsp+78h] [rbp-40h] BYREF
  _OWORD *v19; // [rsp+80h] [rbp-38h]
  __int64 v20[6]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+20h] BYREF

  v21 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v6 = *(_QWORD *)(a3 + 320);
  if ( !*(_QWORD *)(v6 + 48) )
    TxfMakeTxfFcbLarge(v6);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v21);
  v20[0] = TxfWriteBackupFileLogRecord((_DWORD)a1, a2, a3, (unsigned int)&v21, 0LL);
  TxfCreateBackupFileInternal((int)a1, (__int64)&v18, (__int64)&v17);
  v7 = v17;
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    v17,
    v8,
    v9,
    v16,
    0,
    ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
    v20,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 320);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
      TxfMakeTxfFcbLarge(v10);
  }
  else
  {
    *(_QWORD *)(v7 + 320) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(volatile signed __int32 **)(v7 + 312),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v19 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v12 = v21;
  *((_QWORD *)v11 + 3) = v21;
  v13 = *(_QWORD *)(v7 + 320);
  *((_QWORD *)v11 + 4) = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6240LL));
  ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6240LL));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 176LL), 0);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 32LL) = v11;
  v19 = 0LL;
  NtfsReleaseExclusiveScbIfOwned((__int64)a1, *(_QWORD *)(a1[12] + 48LL));
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 320) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcbEx((__int64)a1, v7, 0);
}

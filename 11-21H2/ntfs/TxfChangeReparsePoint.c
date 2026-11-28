/*
 * XREFs of TxfChangeReparsePoint @ 0x1C0269C04
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDoLogOldReparsePoint @ 0x1C026B5A4 (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C026BDD8 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(_QWORD *a1, __int64 a2, void *a3, unsigned int a4, int a5, __int64 *a6)
{
  char v10; // r12
  __int64 v11; // r8
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  PSLIST_ENTRY v18; // rax
  int v19; // r8d
  PSLIST_ENTRY v20; // rax
  int Next_high; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // [rsp+20h] [rbp-98h]
  __int64 v25; // [rsp+20h] [rbp-98h]
  __int64 v26; // [rsp+20h] [rbp-98h]
  __int64 v27[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb((_DWORD)a1, a1[48], a2, 0, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
    v10 = 1;
    v27[0] = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[48], a2, (int)BackupFcb + 304, *a6, 0LL);
    TxfMoveReparsePoint((int)a1);
    TxfInsertReparseIsoEntry(
      (_DWORD)a1,
      *(_QWORD *)(a2 + 96),
      3,
      a1[48],
      *(_DWORD *)(BackupFcb + 180),
      *(_QWORD *)(a2 + 8),
      1);
    TxfInsertReparseIsoEntry(
      (_DWORD)a1,
      *(_QWORD *)(a2 + 96),
      0,
      a1[48],
      *(_DWORD *)(BackupFcb + 180),
      *(_QWORD *)(BackupFcb + 8),
      0);
    v27[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal((__int64)a1, a2, a3, a4, a5, 1, (PVOID *)a6);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v14,
      v15,
      v24,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      BackupFcb,
      v16,
      v17,
      v25,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v27[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v19 = ~(unsigned __int16)*((_DWORD *)&v18[2].Next + 3) & 0x400;
    *((_DWORD *)&v18[2].Next + 3) |= v19;
    *((_DWORD *)&v18[2].Next + 2) |= v19 & *(_DWORD *)(a2 + 176);
    HIDWORD(v18->Next) |= 0x10u;
    v20 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v20->Next);
    if ( (Next_high & 0x40) == 0 )
    {
      *((_DWORD *)&v20[5].Next + 2) = *(_DWORD *)(a2 + 180);
      HIDWORD(v20->Next) = Next_high | 0x40;
    }
    NtfsChangeAttributeValue((__int64)a1, a2, 0, (char *)a3, a4, 1, 1u, 0, 0, a6);
    TxfInsertReparseIsoEntry((_DWORD)a1, *(_QWORD *)(a2 + 96), 1, a1[48], *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 0);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v22,
      v23,
      v26,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 176LL), 0);
}

/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C026B270
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfGetBackupFcb @ 0x1C026BDD8 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb((_DWORD)a1, a1[48], a2, 0, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[48], a2, (int)BackupFcb + 304, *a3, 0LL);
  TxfMoveReparsePoint((int)a1);
  TxfInsertReparseIsoEntry(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 96),
    2,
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
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a2,
    v7,
    v8,
    v13,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    BackupFcb,
    v9,
    v10,
    v14,
    0,
    (*(_DWORD *)(BackupFcb + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v12 = *(_QWORD *)(a1[12] + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 176) + 104LL) + 64LL)) )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[12] + 40LL) + 176LL), 0);
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 96), *(unsigned int *)(BackupFcb + 180), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 176LL), 0);
}

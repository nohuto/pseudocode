/*
 * XREFs of TxfChangeReparsePoint @ 0x1C02771E4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0140F1C (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0278C6C (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C02794BC (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C027AD98 (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027D944 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DCEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0282A3C (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(__int64 a1, __int64 a2, void *a3, unsigned int a4, int a5, __int64 *a6)
{
  char v10; // r12
  __int64 v11; // r8
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // r8d
  _WORD *v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // [rsp+20h] [rbp-98h]
  __int64 v25; // [rsp+20h] [rbp-98h]
  __int64 v26; // [rsp+20h] [rbp-98h]
  _QWORD v27[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 392), a2, 0, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
    v10 = 1;
    v27[0] = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), a2, (int)BackupFcb + 304, *a6, 0LL);
    TxfMoveReparsePoint(a1, a2, BackupFcb, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      3,
      *(_QWORD *)(a1 + 392),
      *(_DWORD *)(BackupFcb + 180),
      *(_QWORD *)(a2 + 8),
      1);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      0,
      *(_QWORD *)(a1 + 392),
      *(_DWORD *)(BackupFcb + 180),
      *(_QWORD *)(BackupFcb + 8),
      0);
    v27[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal(a1, a2, a3, a4, a5, 1, (unsigned int **)a6);
    TxfUpdateTxfDataAttributeMembers(
      a1,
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
      a1,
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
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000LL, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v27[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v19 = ~(unsigned __int16)v18[11] & 0x400;
    v18[11] |= v19;
    v18[10] |= v19 & *(_DWORD *)(a2 + 176);
    v18[1] |= 0x10u;
    v20 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v21 = *((_DWORD *)v20 + 1);
    if ( (v21 & 0x40) == 0 )
    {
      *((_DWORD *)v20 + 22) = *(_DWORD *)(a2 + 180);
      *((_DWORD *)v20 + 1) = v21 | 0x40;
    }
    NtfsChangeAttributeValue(a1, a2, 0, (char *)a3, a4, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      1,
      *(_QWORD *)(a1 + 392),
      *(_DWORD *)(a2 + 180),
      *(_QWORD *)(a2 + 8),
      0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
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
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000LL, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 176LL), 0);
}

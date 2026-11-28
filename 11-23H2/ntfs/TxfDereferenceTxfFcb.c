/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C017E80C
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C006A10C (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C017E1B0 (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E26C (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C017FD08 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C0181BF4 (TxfPostDeletedLinks.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2C4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BA7C (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D5D0 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0296694 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C017E0A0 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C0181BF4 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(_QWORD *Entry, char a2)
{
  PERESOURCE *v2; // rdi
  bool v4; // zf
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (PERESOURCE *)(Entry + 17);
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*v2, 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v5 = Entry[6];
    if ( v5 )
    {
      v6 = *(_QWORD **)(v5 + 32);
      if ( v6 )
      {
        *v6 = v7;
        v6[1] = v7;
        v7[0] = v6;
        v7[1] = v6;
        *(_QWORD *)(Entry[6] + 32LL) = 0LL;
        TxfPostDeletedLinks(Entry[5], v7);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6256LL));
  v4 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v4 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6256LL));
    ExReleaseResourceLite(*v2);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}

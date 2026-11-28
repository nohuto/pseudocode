/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C0174B28
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C0066DD8 (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C0175D70 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C01768FC (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C01929C0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C026FD34 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01743D0 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C01768FC (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  bool v3; // zf
  PERESOURCE v4; // rax
  _QWORD *SharedWaiters; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    ExAcquireResourceExclusiveLite(Entry[17], 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v4 = Entry[6];
    if ( v4 )
    {
      SharedWaiters = v4->SharedWaiters;
      if ( SharedWaiters )
      {
        *SharedWaiters = v6;
        SharedWaiters[1] = v6;
        v6[0] = SharedWaiters;
        v6[1] = SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}

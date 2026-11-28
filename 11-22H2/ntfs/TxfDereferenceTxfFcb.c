/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C017E83C
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C006A0CC (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C017E1E0 (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C017FD38 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C0181C24 (TxfPostDeletedLinks.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2F4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4094 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BC7C (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D7D0 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C017E0D0 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C0181C24 (TxfPostDeletedLinks.c)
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

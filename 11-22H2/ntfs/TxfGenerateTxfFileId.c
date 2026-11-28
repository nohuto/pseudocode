/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C018C258
 * Callers:
 *     TxfAddTxfFileId @ 0x1C018B1F0 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}

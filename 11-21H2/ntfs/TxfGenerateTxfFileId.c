/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C016D7F0
 * Callers:
 *     TxfAddTxfFileId @ 0x1C016B7DC (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}

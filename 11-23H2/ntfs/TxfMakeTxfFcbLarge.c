/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C018E030
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0180378 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x1C0183340 (TxfSavepointProcessing.c)
 *     TxfModifySecurity @ 0x1C018D708 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C018DB1C (TxfRemoveLink.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

void __fastcall TxfMakeTxfFcbLarge(__int64 a1)
{
  PVOID v2; // rax
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a1 + 48) )
  {
    v2 = ExAllocateFromPagedLookasideList(&TxfFcbExtensionLookasideList);
    *(_QWORD *)(a1 + 48) = v2;
    memset(v2, 0, 0x50uLL);
    **(_DWORD **)(a1 + 48) = 0;
    *(CLFS_LSN *)(*(_QWORD *)(a1 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
    v3[1] = v3;
    *v3 = v3;
  }
}

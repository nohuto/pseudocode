/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C0069A78
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02880A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C029BDA4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _OWORD *v9; // rax

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromPagedLookasideList(&TxfCancelLsnLookasideList);
    *v9 = 0LL;
    v9[1] = 0LL;
    *(CLFS_LSN *)v9 = *v4;
    *((_WORD *)v9 + 14) = 65;
    *((_QWORD *)v9 + 1) = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 428) |= 0x400u;
    }
    *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v9;
  }
  return 1;
}

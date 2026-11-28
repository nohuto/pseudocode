/*
 * XREFs of TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C029718C
 * Callers:
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfShouldProcessRedoCancelBasedOnLsn(
        __int64 a1,
        __int64 a2,
        const CLFS_LSN *a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2)
{
  return !ClfsLsnLess(a3, a4) && ClfsLsnLess(a3, plsn2) != 0;
}

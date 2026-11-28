/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C027BA0C
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DEEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C028D2EC (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C028F0BC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0290A6C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295F60 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C029613C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C029B0C0 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C029BFA4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C029C234 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C029C33C (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C4C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029F1BC (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x28952Bu);
  ExRaiseStatus(-1072103376);
}

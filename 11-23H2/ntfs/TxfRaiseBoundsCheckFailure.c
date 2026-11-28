/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C027B80C
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DCEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C028EEBC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C029086C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295D60 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0295F3C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C029AEC0 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C029BDA4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C029C034 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C029C13C (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029EFBC (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x28952Bu);
  ExRaiseStatus(-1072103376);
}

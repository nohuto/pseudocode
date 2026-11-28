/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C017FCB0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsDeleteScb @ 0x1C0133C20 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E26C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2C4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C017FD08 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(P);
}

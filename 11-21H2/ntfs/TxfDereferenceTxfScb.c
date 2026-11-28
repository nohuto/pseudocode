/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C0175D18
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C01929C0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C0175D70 (TxfDeleteTxfScb.c)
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

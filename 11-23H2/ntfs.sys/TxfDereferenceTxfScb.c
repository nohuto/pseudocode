/*
 * XREFs of TxfDereferenceTxfScb
 * Callers:
 *     NtfsCreateScb
 *     NtfsDeleteScb
 *     NtfsOpenAttributeInExistingFile
 *     NtfsStreamRename
 *     TxfActOnFile
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfTransCleanupOnTransEnd
 *     TxfUndoMoveAttr
 * Callees:
 *     TxfDeleteTxfScb
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  }
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  }
  else
  {
    TxfDeleteTxfScb(P);
  }
}

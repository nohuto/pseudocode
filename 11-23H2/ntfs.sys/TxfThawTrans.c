/*
 * XREFs of TxfThawTrans
 * Callers:
 *     TxfShutdownRm
 * Callees:
 *     TxfDereferenceTransaction
 */

void __fastcall TxfThawTrans(__int64 a1)
{
  CLFS_WRITE_ENTRY v1; // [rsp+30h] [rbp+8h] BYREF

  v1.Buffer = (PVOID)a1;
  TxfDereferenceTransaction(&v1, 1);
}

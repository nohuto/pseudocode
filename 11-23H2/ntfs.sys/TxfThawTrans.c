/*
 * XREFs of TxfThawTrans
 * Callers:
 *     TxfShutdownRm
 * Callees:
 *     TxfDereferenceTransaction
 */

void __fastcall TxfThawTrans(__int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  TxfDereferenceTransaction(&v1, 1);
}

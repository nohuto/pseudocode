/*
 * XREFs of TxfThawTrans @ 0x1C0031DB8
 * Callers:
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfThawTrans(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  LOBYTE(a2) = 1;
  return TxfDereferenceTransaction(&v3, a2);
}

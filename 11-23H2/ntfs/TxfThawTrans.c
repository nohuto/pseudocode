/*
 * XREFs of TxfThawTrans @ 0x1C002FF24
 * Callers:
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfThawTrans(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  LOBYTE(a2) = 1;
  return TxfDereferenceTransaction(&v3, a2);
}

/*
 * XREFs of TcglibReverseUInt32
 * Callers:
 *     TcglibpCallMethod
 *     TcglibpCloseSession
 *     TcglibpTransaction
 * Callees:
 *     TcglibReverseBytes
 */

__int64 __fastcall TcglibReverseUInt32(unsigned int a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  TcglibReverseBytes((char *)&v2, 4u);
  return v2;
}

/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C01312D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}

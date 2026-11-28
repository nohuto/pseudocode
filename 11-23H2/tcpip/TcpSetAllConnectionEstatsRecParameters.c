/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C01439D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}

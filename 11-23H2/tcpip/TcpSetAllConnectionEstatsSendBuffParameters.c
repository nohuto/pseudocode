/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01439F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}

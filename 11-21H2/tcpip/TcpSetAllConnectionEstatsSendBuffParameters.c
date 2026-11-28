/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01312F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}

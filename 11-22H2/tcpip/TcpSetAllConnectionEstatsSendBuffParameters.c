/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0142ED0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}

/*
 * XREFs of TcpSetAllConnectionEstatsFineRttParameters @ 0x1C00BCA00
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpSetConnectionObject(15LL, a1);
}

/*
 * XREFs of TcpEnumerateAllConnections @ 0x1C0096A80
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C0096A9C (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2LL);
}

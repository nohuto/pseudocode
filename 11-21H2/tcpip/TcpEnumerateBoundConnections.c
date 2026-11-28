/*
 * XREFs of TcpEnumerateBoundConnections @ 0x1C012FF50
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C009DDFC (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3);
}

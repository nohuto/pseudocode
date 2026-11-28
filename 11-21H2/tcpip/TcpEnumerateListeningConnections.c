/*
 * XREFs of TcpEnumerateListeningConnections @ 0x1C0090200
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C009DDFC (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1LL);
}

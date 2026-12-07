/*
 * XREFs of InetInspectInjectRemoteDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin
 */

void __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, LARGE_INTEGER *a2)
{
  TcpInjectFin(a2);
}

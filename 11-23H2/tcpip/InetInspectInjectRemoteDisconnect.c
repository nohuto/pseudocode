/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C00DC770
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}

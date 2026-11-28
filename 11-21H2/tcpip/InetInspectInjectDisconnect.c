/*
 * XREFs of InetInspectInjectDisconnect @ 0x1C01296C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, LARGE_INTEGER a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}

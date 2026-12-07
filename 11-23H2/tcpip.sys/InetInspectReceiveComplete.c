/*
 * XREFs of InetInspectReceiveComplete
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb
 */

__int64 __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2);
}

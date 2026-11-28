/*
 * XREFs of InetInspectInjectSend @ 0x1C00DC790
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, unsigned int *a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL, 0, 0);
}

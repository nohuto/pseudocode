/*
 * XREFs of InetInspectInjectSend @ 0x1C0129760
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, LARGE_INTEGER a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL, 0, 0);
}

/*
 * XREFs of InetInspectInjectSend
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL, 0, 0);
}

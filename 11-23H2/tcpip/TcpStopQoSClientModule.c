/*
 * XREFs of TcpStopQoSClientModule @ 0x1C0154200
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01D4BD0 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}

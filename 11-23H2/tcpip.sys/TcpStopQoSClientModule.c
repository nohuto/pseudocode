/*
 * XREFs of TcpStopQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}

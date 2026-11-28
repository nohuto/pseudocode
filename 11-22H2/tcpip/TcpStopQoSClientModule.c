/*
 * XREFs of TcpStopQoSClientModule @ 0x1C0153A80
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01D3B80 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}

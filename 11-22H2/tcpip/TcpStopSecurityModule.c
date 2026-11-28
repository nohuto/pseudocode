/*
 * XREFs of TcpStopSecurityModule @ 0x1C0151110
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C01510D4 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}

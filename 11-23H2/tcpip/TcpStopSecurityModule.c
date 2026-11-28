/*
 * XREFs of TcpStopSecurityModule @ 0x1C01517F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C01517B4 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}

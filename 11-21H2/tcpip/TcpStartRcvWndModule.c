/*
 * XREFs of TcpStartRcvWndModule @ 0x1C008EF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartRcvWndModule()
{
  __int64 result; // rax

  TcpStartedModules |= 0x800000uLL;
  TcpInputQueueUpperLimit = 2 * ReassemblyLimit;
  TcpInputQueueLowerLimit = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  result = 0LL;
  TcpRcvBufTuningAllowed = 1;
  return result;
}

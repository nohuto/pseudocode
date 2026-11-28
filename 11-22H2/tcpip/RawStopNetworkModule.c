/*
 * XREFs of RawStopNetworkModule @ 0x1C015A190
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C0140ABC (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}

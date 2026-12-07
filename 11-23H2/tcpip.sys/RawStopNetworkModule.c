/*
 * XREFs of RawStopNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}

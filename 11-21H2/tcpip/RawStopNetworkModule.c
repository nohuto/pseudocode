/*
 * XREFs of RawStopNetworkModule @ 0x1C0147CC0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C012D17C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}

/*
 * XREFs of RawStopProviderModule @ 0x1C0159A80
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C0140B00 (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}

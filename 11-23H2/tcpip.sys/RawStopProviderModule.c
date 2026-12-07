/*
 * XREFs of RawStopProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}

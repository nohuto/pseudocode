/*
 * XREFs of RawStopConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}

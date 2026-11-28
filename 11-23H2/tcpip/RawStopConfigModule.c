/*
 * XREFs of RawStopConfigModule @ 0x1C015AD20
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0141568 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}

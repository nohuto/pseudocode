/*
 * XREFs of RawStopConfigModule @ 0x1C0147C90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C012D108 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}

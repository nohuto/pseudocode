/*
 * XREFs of RawStopInetModule @ 0x1C0159D00
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport(RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}

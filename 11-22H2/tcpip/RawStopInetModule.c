/*
 * XREFs of RawStopInetModule @ 0x1C0159140
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport(RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}

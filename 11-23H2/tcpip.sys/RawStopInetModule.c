/*
 * XREFs of RawStopInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}

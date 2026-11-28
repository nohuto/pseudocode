/*
 * XREFs of TcpStopSackModule @ 0x1C0141CF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 */

void **TcpStopSackModule()
{
  void **result; // rax

  result = InetReleasePool((void *)TcpSackPool, 0x61536354u);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}

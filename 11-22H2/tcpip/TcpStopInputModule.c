/*
 * XREFs of TcpStopInputModule @ 0x1C01535F0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013DC88 (InetReleasePool.c)
 */

void **TcpStopInputModule()
{
  void **result; // rax

  result = InetReleasePool((void *)TcpInputPool, 0x6E496354u);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}

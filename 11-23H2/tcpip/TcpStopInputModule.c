/*
 * XREFs of TcpStopInputModule @ 0x1C0153D70
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 */

void **TcpStopInputModule()
{
  void **result; // rax

  result = InetReleasePool((void *)TcpInputPool, 0x6E496354u);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}

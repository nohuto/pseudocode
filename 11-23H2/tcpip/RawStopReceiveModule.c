/*
 * XREFs of RawStopReceiveModule @ 0x1C015ABB0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 */

void **RawStopReceiveModule()
{
  void **result; // rax

  result = InetReleasePool((void *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
  return result;
}

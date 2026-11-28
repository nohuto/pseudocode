/*
 * XREFs of RawStopReceiveModule @ 0x1C0159FF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013DC88 (InetReleasePool.c)
 */

void **RawStopReceiveModule()
{
  void **result; // rax

  result = InetReleasePool((void *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
  return result;
}

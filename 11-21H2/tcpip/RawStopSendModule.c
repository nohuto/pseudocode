/*
 * XREFs of RawStopSendModule @ 0x1C0147840
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 */

void **RawStopSendModule()
{
  void **result; // rax

  InetReleasePool((void *)RawSendMessagesPool, 0x4D536152u);
  result = InetReleasePool((void *)RawSendMessageListPool, 0x4C536152u);
  RawStartedModules &= ~2uLL;
  return result;
}

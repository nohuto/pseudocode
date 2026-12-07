/*
 * XREFs of RawStopSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 */

void RawStopSendModule()
{
  InetReleasePool((char *)RawSendMessagesPool, 0x4D536152u);
  InetReleasePool((char *)RawSendMessageListPool, 0x4C536152u);
  RawStartedModules &= ~2uLL;
}

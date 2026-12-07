/*
 * XREFs of RssStopNsiProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStopNsiProvider()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(RssNsiProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(RssNsiProviderHandle);
  RssStartedModules &= ~0x10uLL;
  return result;
}

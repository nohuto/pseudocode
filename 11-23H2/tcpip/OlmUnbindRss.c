/*
 * XREFs of OlmUnbindRss @ 0x1C0145538
 * Callers:
 *     TcpStopOlmModule @ 0x1C01458A0 (TcpStopOlmModule.c)
 * Callees:
 *     <none>
 */

void OlmUnbindRss()
{
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
}

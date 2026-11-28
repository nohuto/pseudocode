/*
 * XREFs of OlmUnbindRss @ 0x1C0144A18
 * Callers:
 *     TcpStopOlmModule @ 0x1C0144D80 (TcpStopOlmModule.c)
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

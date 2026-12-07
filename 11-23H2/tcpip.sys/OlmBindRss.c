/*
 * XREFs of OlmBindRss
 * Callers:
 *     TcpStartOlmModule
 * Callees:
 *     <none>
 */

NTSTATUS OlmBindRss()
{
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v1; // ebx
  NTSTATUS result; // eax

  OlmRssControlBindingHandle = 0LL;
  OlmRssHashBindingHandle = 0LL;
  OlmRssControlRundown = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'gmlO');
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'gmlO');
  OlmRssHashRundown = CacheAwareRundownProtection;
  if ( OlmRssControlRundown && CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssControlRundown);
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
    v1 = NmrRegisterClient(&OlmRssControlClientNotify, 0LL, &OlmRssControlBindingHandle);
    if ( v1 >= 0 )
    {
      result = NmrRegisterClient(&OlmRssHashClientNotify, 0LL, &OlmRssHashBindingHandle);
      v1 = result;
      if ( result >= 0 )
      {
        return result;
      }
    }
  }
  else
  {
    v1 = STATUS_NO_MEMORY;
  }
  if ( OlmRssControlBindingHandle )
  {
    NmrDeregisterClient(OlmRssControlBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  }
  if ( OlmRssHashBindingHandle )
  {
    NmrDeregisterClient(OlmRssHashBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  }
  if ( OlmRssControlRundown )
  {
    ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  }
  if ( OlmRssHashRundown )
  {
    ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
  }
  return v1;
}

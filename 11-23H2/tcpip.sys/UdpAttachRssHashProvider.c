/*
 * XREFs of UdpAttachRssHashProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UdpAttachRssHashProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( UdpRssHash )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = NmrClientAttachProvider(a1, 0LL, 0LL, &ProviderBindingContext, (const void **)&UdpRssHash);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(UdpRssHashRundown);
    return 0;
  }
  return result;
}

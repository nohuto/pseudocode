/*
 * XREFs of OlmAttachRssControlProvider
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall OlmAttachRssControlProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( TcpRssControl )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = NmrClientAttachProvider(
             a1,
             0LL,
             &OlmRssControlDispatch,
             &ProviderBindingContext,
             (const void **)&TcpRssControl);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(OlmRssControlRundown);
    (*((void (__fastcall **)(__int128 *, void *))TcpRssControl + 6))(&TcpToeplitzHashKey, &TcpToeplitzHashContext);
    return 0;
  }
  return result;
}

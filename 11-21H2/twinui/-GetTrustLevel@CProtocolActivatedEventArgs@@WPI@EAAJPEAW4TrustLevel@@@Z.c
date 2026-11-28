/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x1800BCF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 248),
           a2);
}

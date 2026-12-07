/*
 * XREFs of ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 144),
           a2);
}

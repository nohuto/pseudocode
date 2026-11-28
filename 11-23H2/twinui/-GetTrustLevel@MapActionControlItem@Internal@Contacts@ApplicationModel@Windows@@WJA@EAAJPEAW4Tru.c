/*
 * XREFs of ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E28F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 144),
           a2);
}

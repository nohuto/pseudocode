/*
 * XREFs of ?GetProxyCreator@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *(__fastcall *BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::GetProxyCreator())(__int64 a1)
{
  return BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::Create;
}

/*
 * XREFs of ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z @ 0x180166410
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NXZ @ 0x18011BC98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NX.c)
 *     ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x18016623C (-Create@-$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@.c)
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetElementProviderImpl(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct DirectUI::InvokeHelper *a2,
        struct DirectUI::ElementProvider **a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52063793>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID52063793>::GetImpl'::`2'::impl) )
    return BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(
             (__int64)this,
             (__int64)a2,
             a3);
  else
    return DirectUI::Element::GetElementProviderImpl(this, a2, a3);
}

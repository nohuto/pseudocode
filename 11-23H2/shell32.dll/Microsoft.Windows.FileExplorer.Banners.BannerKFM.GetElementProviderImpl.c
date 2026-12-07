/*
 * XREFs of ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NXZ
 *     ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetElementProviderImpl(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct DirectUI::InvokeHelper *a2,
        struct DirectUI::ElementProvider **a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52063793>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID52063793>::GetImpl'::`2'::impl) )
  {
    return BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(
             (__int64)this,
             (__int64)a2,
             a3);
  }
  else
  {
    return DirectUI::Element::GetElementProviderImpl(this, a2, a3);
  }
}

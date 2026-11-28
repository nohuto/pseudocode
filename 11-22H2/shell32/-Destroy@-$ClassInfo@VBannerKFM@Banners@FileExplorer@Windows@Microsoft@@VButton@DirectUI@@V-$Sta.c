/*
 * XREFs of ?Destroy@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAXXZ @ 0x180041DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180041484 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerKFM,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerKFM>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  Microsoft::Windows::FileExplorer::Banners::BannerKFM::Class = 0LL;
}

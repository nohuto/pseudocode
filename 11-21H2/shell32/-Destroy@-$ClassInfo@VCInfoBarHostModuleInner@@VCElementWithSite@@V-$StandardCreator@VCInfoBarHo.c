/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18001F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoBarHostModuleInner,CElementWithSite,DirectUI::StandardCreator<CInfoBarHostModuleInner>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CInfoBarHostModuleInner::Class = 0LL;
}

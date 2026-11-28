/*
 * XREFs of ?Destroy@?$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V?$StandardCreator@VCProperTreeModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800416E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180041484 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CProperTreeModuleInner,CElementWithSite,DirectUI::StandardCreator<CProperTreeModuleInner>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CProperTreeModuleInner::Class = 0LL;
}

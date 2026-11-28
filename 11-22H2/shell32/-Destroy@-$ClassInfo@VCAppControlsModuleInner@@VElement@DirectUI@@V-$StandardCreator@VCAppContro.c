/*
 * XREFs of ?Destroy@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@UEAAXXZ @ 0x180041AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180041484 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CAppControlsModuleInner::Class = 0LL;
}

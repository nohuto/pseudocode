/*
 * XREFs of ?Destroy@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@UEAAXXZ @ 0x1800468F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800463D4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CHWNDView::Class = 0LL;
}

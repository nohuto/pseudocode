/*
 * XREFs of ?Destroy@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18001FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CDUISizerElement::Class = 0LL;
}

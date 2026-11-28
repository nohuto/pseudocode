/*
 * XREFs of ?Destroy@?$ClassInfo@VConfirmationInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConfirmationInterruptElement@@@3@@DirectUI@@UEAAXXZ @ 0x18036F510
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ConfirmationInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConfirmationInterruptElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConfirmationInterruptElement::s_pClassInfo = 0LL;
}

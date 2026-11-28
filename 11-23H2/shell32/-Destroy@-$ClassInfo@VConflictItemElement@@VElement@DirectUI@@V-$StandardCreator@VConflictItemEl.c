/*
 * XREFs of ?Destroy@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@UEAAXXZ @ 0x180586EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800463D4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ConflictItemElement,DirectUI::Element,DirectUI::StandardCreator<ConflictItemElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConflictItemElement::s_pClassInfo = 0LL;
}

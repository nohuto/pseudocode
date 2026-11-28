/*
 * XREFs of ?Destroy@?$ClassInfo@VOperationTileElement@@VElement@DirectUI@@V?$StandardCreator@VOperationTileElement@@@3@@DirectUI@@UEAAXXZ @ 0x18036F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<OperationTileElement,DirectUI::Element,DirectUI::StandardCreator<OperationTileElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  OperationTileElement::s_pClassInfo = 0LL;
}

/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V?$StandardCreator@VCInfoBarHostModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180046490
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800463D4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoBarHostModule,CFrameModule,DirectUI::StandardCreator<CInfoBarHostModule>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CInfoBarHostModule::Class = 0LL;
}

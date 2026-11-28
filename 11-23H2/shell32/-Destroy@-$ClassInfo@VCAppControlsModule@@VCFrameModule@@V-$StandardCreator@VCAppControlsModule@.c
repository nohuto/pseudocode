/*
 * XREFs of ?Destroy@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180046A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800463D4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CAppControlsModule::Class = 0LL;
}

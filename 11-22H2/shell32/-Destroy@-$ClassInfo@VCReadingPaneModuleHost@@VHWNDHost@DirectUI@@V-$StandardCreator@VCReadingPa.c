/*
 * XREFs of ?Destroy@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@UEAAXXZ @ 0x180041900
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180041484 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CReadingPaneModuleHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CReadingPaneModuleHost>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CReadingPaneModuleHost::Class = 0LL;
}

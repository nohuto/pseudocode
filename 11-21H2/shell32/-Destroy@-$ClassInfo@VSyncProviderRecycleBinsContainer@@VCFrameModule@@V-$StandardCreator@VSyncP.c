/*
 * XREFs of ?Destroy@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18001FC30
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<SyncProviderRecycleBinsContainer,CFrameModule,DirectUI::StandardCreator<SyncProviderRecycleBinsContainer>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  SyncProviderRecycleBinsContainer::Class = 0LL;
}

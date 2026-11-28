/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800466B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800463D4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CPreviewMetadataInner::Class = 0LL;
}

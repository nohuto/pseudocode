/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18001F830
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001F420 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewThumbnail,CFrameModule,DirectUI::StandardCreator<CPreviewThumbnail>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CPreviewThumbnail::Class = 0LL;
}

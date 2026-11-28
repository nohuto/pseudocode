/*
 * XREFs of ?Destroy@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UEAAXXZ @ 0x1801D5270
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180041484 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CChartView::s_pClassInfo = 0LL;
}

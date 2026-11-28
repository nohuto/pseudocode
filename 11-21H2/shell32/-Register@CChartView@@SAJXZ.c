/*
 * XREFs of ?Register@CChartView@@SAJXZ @ 0x1804E87A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804E8610 (-Register@-$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCChartView@@@3@@Direc.c)
 */

__int64 CChartView::Register(void)
{
  return DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::Register();
}

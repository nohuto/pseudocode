/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x18016B972
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18037BB30 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 */

void __fastcall COperationStatusTileRateChart::_InitializeColors(DirectUI::Element **this)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 v6; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
    0LL);
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(this[1]);
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = this[1];
  *((_DWORD *)this + 50) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  *((_DWORD *)this + 515) = 1;
  *((_DWORD *)this + 51) = v6 & 0xFFFFFF;
}

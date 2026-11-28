/*
 * XREFs of ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803FB95C
 * Callers:
 *     ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1804032CC (-_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1803F669C (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180405A0C (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180405A60 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180405AEC (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileRateChart::ThemeChange(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  unsigned int BackgroundStdColor; // eax
  __int64 v4; // rax
  DirectUI::Element *v5; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 v7; // rax
  unsigned int v8; // r8d
  int v9; // edx

  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_UpdateProgressThemeState(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    v2 = (void *)*((_QWORD *)this + 5);
    if ( v2 )
    {
      DeleteObject(v2);
      *((_QWORD *)this + 5) = 0LL;
    }
    COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  }
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((DirectUI::Element **)this + 1));
  v4 = ARGBColorFromEnumI(BackgroundStdColor);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 50) = v4 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v5);
  v7 = ARGBColorFromEnumI(ForegroundStdColor);
  v8 = *((_DWORD *)this + 50);
  v9 = *((_DWORD *)this + 515);
  *((_DWORD *)this + 51) = v7 & 0xFFFFFF;
  COperationStatusTileRateChart::_UpdateColors(this, v9, v8);
  COperationStatusTileRateChart::_RefreshCore((HWND *)this, *((_BYTE *)this + 2029) != 0 ? 2 : 0);
}

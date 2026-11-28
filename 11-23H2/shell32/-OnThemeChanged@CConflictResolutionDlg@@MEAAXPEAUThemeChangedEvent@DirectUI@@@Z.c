/*
 * XREFs of ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180126CB0
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x180531C44 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x180126F9C (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 */

void __fastcall CConflictResolutionDlg::OnThemeChanged(HWND *this, struct DirectUI::ThemeChangedEvent *a2)
{
  __int64 v3; // r9
  DirectUI::DUIXmlParser *v4; // rcx
  DirectUI::DUIXmlParser *v5; // rcx
  struct DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    v6 = 0LL;
    if ( (int)DUI_CreateParserFromResource(g_hinst, 0x25u, DEVICE_SCALE_FACTOR_INVALID, v3, this[25], &v6) >= 0 )
    {
      v4 = (DirectUI::DUIXmlParser *)this[33];
      if ( v4 )
        DirectUI::DUIXmlParser::Destroy(v4);
      v5 = v6;
      this[33] = (HWND)v6;
      DirectUI::DUIXmlParser::UpdateSheets(v5, (struct DirectUI::Element *)this);
    }
    CConflictResolutionDlg::UpdateMainElementWidth((CConflictResolutionDlg *)this);
  }
}

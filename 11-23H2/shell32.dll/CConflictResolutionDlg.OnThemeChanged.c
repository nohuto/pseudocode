/*
 * XREFs of ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CConflictResolutionDlg::OnThemeChanged(
        CConflictResolutionDlg *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  struct DirectUI::DUIXmlParser *v5; // rcx
  struct DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::HWNDElement::OnThemeChanged((__int64)this, (__int64)a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    v6 = 0LL;
    if ( (int)DUI_CreateParserFromResource(
                (__int64)g_hinst,
                37,
                DEVICE_SCALE_FACTOR_INVALID,
                v3,
                *((HWND *)this + 25),
                &v6) >= 0 )
    {
      v4 = *((_QWORD *)this + 33);
      if ( v4 )
      {
        DirectUI::DUIXmlParser::Destroy(v4);
      }
      v5 = v6;
      *((_QWORD *)this + 33) = v6;
      DirectUI::DUIXmlParser::UpdateSheets((__int64)v5, (__int64)this);
    }
    CConflictResolutionDlg::UpdateMainElementWidth(this);
  }
}

/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?UpdateHeaderElementFontHeight@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnThemeChanged(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  struct DirectUI::DUIXmlParser *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CDUIResourceManager::ReloadParser(
              (CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI,
              (enum DEVICE_SCALE_FACTOR)a2,
              &v4) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets((__int64)v4, (__int64)this);
  }
  DirectUI::HWNDElement::OnThemeChanged((__int64)this, (__int64)a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
    IndividualConflictsDialogHWNDElement::UpdateHeaderElementFontHeight(this);
  }
}

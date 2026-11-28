/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180588200
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?UpdateHeaderElementFontHeight@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18013915C (-UpdateHeaderElementFontHeight@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18013917C (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB8D6 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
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
    DirectUI::DUIXmlParser::UpdateSheets(v4, this);
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
    IndividualConflictsDialogHWNDElement::UpdateHeaderElementFontHeight(this);
  }
}

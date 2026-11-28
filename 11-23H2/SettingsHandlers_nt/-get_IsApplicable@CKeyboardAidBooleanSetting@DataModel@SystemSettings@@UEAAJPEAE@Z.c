/*
 * XREFs of ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180071860
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180070520 (-EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180070D9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard@@@de.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  *a2 = 0;
  if ( !*((_BYTE *)this + 304) )
    SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = 0LL;
  *a2 = 1;
  return result;
}

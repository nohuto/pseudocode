/*
 * XREFs of ?get_Description@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180074920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180073674 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180073674.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::get_Description(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        HSTRING *a2)
{
  HSTRING v3; // rbx
  unsigned int v5; // r8d
  HSTRING v6; // rax
  signed __int32 v7[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v9; // [rsp+78h] [rbp+28h] BYREF
  char v10; // [rsp+7Ch] [rbp+2Ch]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h]

  v3 = 0LL;
  if ( a2 )
  {
    string = 0LL;
    v5 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl,
                         v7);
      v5 = v12;
    }
    v9 = 1;
    v10 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348730,
      0x1D4AEAEu,
      (v5 >> 8) & 1,
      (v5 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v9,
      1,
      3);
    WindowsDeleteString(string);
    string = 0LL;
    if ( WindowsCreateString(L"SystemSettings_Accessibility_Magnifier_ModifierKey_Description2", 0x3Fu, &string) < 0 )
    {
      v3 = string;
    }
    else
    {
      v6 = string;
      string = 0LL;
      *a2 = v6;
    }
    WindowsDeleteString(v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}

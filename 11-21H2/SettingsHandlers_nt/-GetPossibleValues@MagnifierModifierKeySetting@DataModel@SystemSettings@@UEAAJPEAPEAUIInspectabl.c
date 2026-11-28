/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800739D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180073674 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180073674.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007FC20 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ @ 0x1800802AC (-Is106Keyboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180080560 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  SystemSettings::DataModel *v5; // rcx
  int OptionsWithCustomListItems; // eax
  int v7; // eax
  int PossibleValues; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  char v14; // [rsp+6Ch] [rbp+14h]
  __int64 v15; // [rsp+70h] [rbp+18h]
  signed __int32 v16; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    *a2 = 0LL;
    v4 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Magnifier>::GetImpl'::`2'::impl,
                         &v16);
      v4 = v15;
    }
    v13 = 1;
    v14 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348730,
      0x1D4AEAEu,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v13,
      1,
      3);
    if ( SystemSettings::DataModel::Is106Keyboard(v5) )
    {
      OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                     this,
                                     (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180339D20,
                                     5uLL);
      if ( OptionsWithCustomListItems < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          502LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)OptionsWithCustomListItems,
          v11);
    }
    else
    {
      v7 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
             this,
             (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180339C80,
             4uLL);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          506LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v7,
          v11);
    }
    PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
    if ( PossibleValues < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        519LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)PossibleValues,
        v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v9);
  }
  return result;
}

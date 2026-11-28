/*
 * XREFs of ?GetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180053460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051A14.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  struct IInspectable **v5; // r8
  int ResourceStringValue; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+70h] [rbp+18h]
  signed __int32 v13; // [rsp+78h] [rbp+20h] BYREF

  (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, const WCHAR *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  v4 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl,
                       &v13);
    v4 = v12;
  }
  v10 = 1;
  v11 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486F0,
    0x1D4AEF0u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v10,
    1,
    3);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_180277860)[2 * *((int *)this + 54)],
                          (const unsigned __int16 *)a2,
                          v5);
  v7 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v7;
}

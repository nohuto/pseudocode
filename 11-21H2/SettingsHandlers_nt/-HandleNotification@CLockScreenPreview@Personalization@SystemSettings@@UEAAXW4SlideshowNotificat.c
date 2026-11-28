/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180122430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011B340 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const WCHAR *v6; // rdx
  unsigned int v7; // r8d
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF
  char v10; // [rsp+74h] [rbp+1Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  if ( !a2 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = L"IsSlideshowEnabled";
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6, a3);
    return;
  }
  v7 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                       v8);
    v7 = v11;
  }
  v9 = 4;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B238,
    0xA836A7u,
    (v7 >> 8) & 1,
    (v7 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  if ( a2 == 6 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = L"Value";
    goto LABEL_7;
  }
}

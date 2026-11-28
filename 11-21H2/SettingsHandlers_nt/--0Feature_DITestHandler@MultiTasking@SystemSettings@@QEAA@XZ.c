/*
 * XREFs of ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18019301C
 * Callers:
 *     ??$Make@VFeature_DITestHandler@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFeature_DITestHandler@MultiTasking@SystemSettings@@@12@XZ @ 0x18019210C (--$Make@VFeature_DITestHandler@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18004EB58 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801418F4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@AE.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019472C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::MultiTasking::Feature_DITestHandler *__fastcall SystemSettings::MultiTasking::Feature_DITestHandler::Feature_DITestHandler(
        SystemSettings::MultiTasking::Feature_DITestHandler *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d
  _BYTE v5[8]; // [rsp+40h] [rbp-38h] BYREF
  signed __int32 v6[12]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF
  int v8; // [rsp+90h] [rbp+18h] BYREF
  char v9; // [rsp+94h] [rbp+1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h]

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::MultiTasking::Feature_DITestHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  v2 = `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
                       v5);
    v2 = v10;
  }
  LODWORD(v7) = 3;
  BYTE4(v7) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BD8,
    0x1AA167Fu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
                      v6);
    v3 = v7;
  }
  v8 = 0;
  v9 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B2B8,
    0x1E39796u,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    1,
    3);
  *((_DWORD *)this + 62) = 12;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::MultiTasking::g_AeroSnapSingleton,
    (__int64)this + 208);
  ((void (__fastcall *)(void ***))SystemSettings::MultiTasking::g_AeroSnapSingleton[1])(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
  return this;
}

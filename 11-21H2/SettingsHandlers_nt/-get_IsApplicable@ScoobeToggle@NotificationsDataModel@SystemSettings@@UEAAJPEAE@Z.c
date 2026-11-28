/*
 * XREFs of ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeSettingsToggle@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800AD89C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeSettingsToggle@@@d.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  struct wil::details::IFunctorHost *v4; // r8
  unsigned __int8 v5; // dl
  _QWORD v7[3]; // [rsp+48h] [rbp-21h] BYREF
  struct DiagnosticsInfo v8; // [rsp+60h] [rbp-9h] BYREF
  const char *v9; // [rsp+68h] [rbp-1h]
  __int64 v10; // [rsp+70h] [rbp+7h]
  __int16 v11; // [rsp+78h] [rbp+Fh]
  signed __int32 v12; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v13[8]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+90h] [rbp+27h]
  int v15; // [rsp+9Ch] [rbp+33h]
  struct DiagnosticsInfo retaddr; // [rsp+C8h] [rbp+5Fh]
  char v17; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int8 v18; // [rsp+E0h] [rbp+77h] BYREF
  int v19; // [rsp+E8h] [rbp+7Fh] BYREF
  char v20; // [rsp+ECh] [rbp+83h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl;
  v8 = retaddr;
  v9 = "shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\notifications.cpp";
  v17 = 0;
  v11 = 70;
  v10 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl & 2) == 0 )
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl,
                      &v12);
  v19 = 0;
  v20 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803488C8,
    0x13C2C4Cu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v19,
    1,
    3);
  v7[0] = off_18025CA48;
  v7[1] = &v17;
  v7[2] = &v18;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 20720716, &v8);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v13, v4);
  v5 = v18;
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  *a2 = v5;
  return 0LL;
}

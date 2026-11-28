/*
 * XREFs of ?DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180050E80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x18004E548 (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051A14.c)
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  unsigned int v1; // r8d
  signed int LastError; // eax
  _BYTE v4[8]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD pvParam[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v6; // [rsp+68h] [rbp-18h] BYREF
  __int64 v7; // [rsp+78h] [rbp-8h]
  int v8; // [rsp+A8h] [rbp+28h] BYREF
  int v9; // [rsp+B0h] [rbp+30h] BYREF
  char v10; // [rsp+B4h] [rbp+34h]
  __int64 v11; // [rsp+B8h] [rbp+38h]

  v1 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl;
  v8 = 0;
  v7 = 0LL;
  pvParam[0] = 0x100000038uLL;
  pvParam[1] = 0LL;
  v6 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl,
                       v4);
    v1 = v11;
  }
  v9 = 1;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486F0,
    0x1D4AEF0u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  LODWORD(v6) = *((_DWORD *)&unk_180277868 + 4 * *((int *)this + 54));
  if ( SystemParametersInfoW(0x41u, 0x38u, pvParam, 3u) )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x41uLL, 0LL);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = LastError;
  }
  AccessibilitySettingsTelemetry::SoundSentryChangedSettingModern<unsigned long &,long &>((int *)&v6, &v8);
}

/*
 * XREFs of ?DoGetValueAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180051110
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051A14.c)
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  int v1; // edi
  int v3; // ebx
  int v4; // esi
  unsigned int v5; // r8d
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  int pvParam; // [rsp+40h] [rbp-68h] BYREF
  char v9; // [rsp+44h] [rbp-64h]
  int v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+B0h] [rbp+8h] BYREF
  char v12; // [rsp+B4h] [rbp+Ch]
  __int64 v13; // [rsp+B8h] [rbp+10h]
  char v14; // [rsp+C0h] [rbp+18h] BYREF

  v1 = -1;
  pvParam = 56;
  v3 = 0;
  if ( SystemParametersInfoW(0x40u, 0x38u, &pvParam, 0) )
  {
    v4 = v10;
    if ( (v9 & 1) != 0 )
    {
      v5 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl,
                           &v14);
        v5 = v13;
      }
      v11 = 1;
      v12 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_1803486F0,
        0x1D4AEF0u,
        (v5 >> 8) & 1,
        (v5 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v11,
        1,
        3);
      v6 = 0;
      v7 = &unk_180277868;
      while ( *v7 != v4 )
      {
        ++v6;
        v7 += 4;
        if ( v6 >= 4 )
          goto LABEL_10;
      }
      v1 = v6;
    }
  }
LABEL_10:
  if ( v1 != -1 )
    v3 = v1;
  *((_DWORD *)this + 54) = v3;
}

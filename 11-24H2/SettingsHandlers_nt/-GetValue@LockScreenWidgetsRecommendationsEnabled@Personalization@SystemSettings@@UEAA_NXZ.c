/*
 * XREFs of ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801A3BD0
 * Callers:
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801963EC (--0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x1801A3384 (-GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801B3B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801E55D4 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this)
{
  __int64 v2; // rax
  unsigned int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r9d
  bool *RegistrySettingValue; // rax
  bool v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    v2 = *(_QWORD *)this;
    v10 = 0;
    if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *, bool *))(v2 + 72))(
           this,
           &v10) >= 0
      && v10 )
    {
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade(v3);
    }
  }
  v4 = *(_QWORD *)this;
  v11 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *, char *))(v4 + 72))(
         this,
         &v11) < 0
    || !v11 )
  {
    return 0;
  }
  RegistrySettingValue = SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetRegistrySettingValue(
                           v5,
                           &v10,
                           v6,
                           v7);
  return !RegistrySettingValue[1] || *RegistrySettingValue;
}

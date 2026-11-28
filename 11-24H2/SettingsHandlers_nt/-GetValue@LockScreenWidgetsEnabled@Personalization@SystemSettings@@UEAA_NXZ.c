/*
 * XREFs of ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801A3B20
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x18019B0D8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x1801A331C (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801A9470 (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801B3B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801E55D4 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r9d
  char *RegistrySettingValue; // rax
  char v6; // bl
  unsigned int v7; // ecx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v10; // ecx
  IUnknown_vtbl v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  LOBYTE(v11.AddRef) = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsEnabled *, ULONG (__cdecl **)(IUnknown *__hidden)))(v1 + 72))(
         this,
         &v11.AddRef) >= 0
    && LOBYTE(v11.AddRef) )
  {
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v2,
                                     (__int64)&v11.Release,
                                     v3,
                                     v4);
    if ( RegistrySettingValue[1] )
      v6 = *RegistrySettingValue;
    else
      v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  LOBYTE(v11.QueryInterface) = 0;
  if ( SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(&v11) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade(v7);
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(
      Instance,
      (bool)v11.QueryInterface);
    return (char)v11.QueryInterface;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade(v10);
    return v6;
  }
}

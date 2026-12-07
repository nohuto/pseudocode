/*
 * XREFs of ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56659543@@@details@wil@@QEAA_NXZ
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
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
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)this;
  v10 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsEnabled *, char *))(v1 + 72))(
         this,
         &v10) >= 0
    && v10 )
  {
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v2,
                                     (__int64)&v9,
                                     v3,
                                     v4);
    if ( RegistrySettingValue[1] )
    {
      v6 = *RegistrySettingValue;
    }
    else
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl) )
  {
    v9 = 0;
    if ( !SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(&v9) )
    {
      return v6;
    }
    goto LABEL_11;
  }
  v9 = v6;
  if ( SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(&v9) )
  {
LABEL_11:
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(Instance, v9);
  }
  return v9;
}

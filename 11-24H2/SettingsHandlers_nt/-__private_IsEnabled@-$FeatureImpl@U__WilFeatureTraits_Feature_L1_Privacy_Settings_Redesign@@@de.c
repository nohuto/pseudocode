/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180117C98
 * Callers:
 *     ??0CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180116028 (--0CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180230090 (--$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEA.c)
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x180230284 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 *     ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802304A0 (-GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180234D20 (-GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801168C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Rede.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180117590 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetCachedFeatureEnabledState(
    a1,
    v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_L1_Privacy_Settings_Redesign__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ @ 0x1800DBABC
 * Callers:
 *     ?HandleNotification@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x1800DAF60 (-HandleNotification@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSetti.c)
 *     ?HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x1800DB050 (-HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSetting.c)
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800DB120 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800DA304 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@detai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DB3A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAAX_NW4.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_ScreenTint_Fixes__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
    {
      break;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_58146768__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

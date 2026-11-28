/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x1801B3864
 * Callers:
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180197C74 (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180199DAC (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A2050 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A4CF0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801A8FFC (-IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801A906C (-IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AD7B8 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801ADABC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6570 (-get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019F180 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801AE5D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAAX_NW4Reportin.c)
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
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_58146768__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

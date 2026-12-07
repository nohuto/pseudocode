/*
 * XREFs of ?complete@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAAXXZ
 * Callers:
 *     ??R_lambda_711bfd1af15e27d1f27b55343e53885b_@@QEBA@XZ
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?InsertActionToQueue@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAAXW4InputSwitcherActionKind@23456@@Z
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?ShowControlCenterSwitcher@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?StartControlCenterShowTest@CControlCenterExperienceManager@@AEAAXW4InvokeMethod@ControlCenterUITelemetry@@W4InputType@3@@Z
 *     ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 *     _lambda_501a545e3e62ea2d6f88499b5047d98e_::operator()
 * Callees:
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 */

void __fastcall tip::tip_test<_tip_NotificationCenterShowTest>::complete(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip::details::test_common_data<1>::complete(v1 + 8);
  }
}

/*
 * XREFs of ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 * Callers:
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?Execute@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?FinishPreviousGestureIfNeeded@TouchGestureProcessor@@AEAAXAEBU?$com_ptr@UITouchSwipe@@@winrt@@@Z
 *     ?FinishSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?HandleRecognizerException@TouchGestureProcessor@@AEAAXXZ
 *     ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 *     ?PointersUp@TouchGestureProcessor@@QEAAXXZ
 *     ?ProcessUpEvent@PointerEventsDetector@TouchGestureProcessor@@QEAAXAEBUPointerPoint@Input@UI@Windows@winrt@@@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?StartControlCenterShowTest@CControlCenterExperienceManager@@AEAAXW4InvokeMethod@ControlCenterUITelemetry@@W4InputType@3@@Z
 *     ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 */

bool __fastcall tip::tip_test<_tip_TouchGestureTest>::operator bool(__int64 *a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip::details::test_common_data<1>::is_running(v1 + 8);
  }
  return result;
}

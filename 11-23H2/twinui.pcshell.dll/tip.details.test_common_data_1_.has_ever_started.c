/*
 * XREFs of ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 * Callers:
 *     ?open@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 *     ?open@?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 *     ?open@?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?start@?$tip_test@U_tip_AppThumbnailTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_BrokerTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_BrokerTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_DisableCloudPCTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DisableCloudPCTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_EduDefaultThemeApplied@@@tip@@QEAA?AV?$test_watcher@U_tip_EduDefaultThemeApplied@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_EduThemeInstalled@@@tip@@QEAA?AV?$test_watcher@U_tip_EduThemeInstalled@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_EnableCloudPCTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_EnableCloudPCTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_FileMappingTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_FileMappingTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_IsSupportedTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_IsSupportedTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_LaunchRemoteDesktopUriHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_LaunchRemoteDesktopUriHandlerTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_PerformLocalActionTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_PerformLocalActionTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@2@XZ
 *     ?StartControlCenterShowTest@CControlCenterExperienceManager@@AEAAXW4InvokeMethod@ControlCenterUITelemetry@@W4InputType@3@@Z
 *     ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 * Callees:
 *     <none>
 */

char __fastcall tip::details::test_common_data<1>::has_ever_started(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
  {
    return 1;
  }
  return result;
}

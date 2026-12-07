/*
 * XREFs of WPP_SF_d
 * Callers:
 *     ??R_lambda_95b2011d99bc81c8a38f776b5d736378_@@QEBAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 *     ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ
 *     ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v5, 4LL, 0LL);
}

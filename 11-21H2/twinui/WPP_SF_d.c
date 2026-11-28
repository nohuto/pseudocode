/*
 * XREFs of WPP_SF_d @ 0x180172B50
 * Callers:
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18016D9B0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::operator() @ 0x180211848 (_lambda_2f42bd0917f59d2b31106a960af0065c_--operator().c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180211E30 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180211F50 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180212380 (-OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180212420 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180212660 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180212EA8 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1802147C0 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180214D20 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215840 (-OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180216794 (-_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216B04 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A015C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x18037E9BC (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037EBC4 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18037F298 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18037F5A4 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ??R_lambda_95b2011d99bc81c8a38f776b5d736378_@@QEBAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180385B30 (--R_lambda_95b2011d99bc81c8a38f776b5d736378_@@QEBAJPEAUIToastNotification@Notifications@UI@Windo.c)
 *     ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180386380 (-ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803864D0 (-DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x180387690 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180387B50 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180389370 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180389630 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180389970 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x18038A040 (-OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x18038A40C (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 *     ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ @ 0x18038C280 (-StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x18038CAA0 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18038CDD8 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180391CA4 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803EDF84 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EE4A4 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803EED44 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF3B0 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x1803EF5B4 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18040FDA0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x1804103D0 (-IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z.c)
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804104F0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180410970 (-SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180410D40 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180415010 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180415830 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x180428FE0 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804319E0 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804332B4 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}

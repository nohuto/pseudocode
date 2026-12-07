/*
 * XREFs of WPP_SF_
 * Callers:
 *     ??1DevicesCharmUISession@@UEAA@XZ
 *     ?_CloseAndWaitTimer@CPrivacyUIController@@AEAAXXZ
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 *     ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 *     ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ
 *     ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 *     ?ReportCompleted@CProximityShareOperation@@UEAAJXZ
 *     ?ReportDataRetrieved@CProximityShareOperation@@UEAAJXZ
 *     ?ReportError@CProximityShareOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportStarted@CProximityShareOperation@@UEAAJXZ
 *     ?ReportSubmittedBackgroundTask@CProximityShareOperation@@UEAAJXZ
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ
 *     ?Shutdown@ProjectCharmSession@@UEAAXXZ
 *     ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UEAAJXZ
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CAXPEAX@Z
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::operator()
 *     _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator()
 *     _lambda_ef1c64afe677518549849ba07ff2c8f4_::operator()
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}

/*
 * XREFs of ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180007310 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180011420 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180014610 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x1800146E0 (-OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18003D140 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800788A0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x180112E40 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801657B8 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166968 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016F964 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     _lambda_f23464dc34e1e476ac4053c35c420903_::operator() @ 0x1802DC7C8 (_lambda_f23464dc34e1e476ac4053c35c420903_--operator().c)
 *     ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802DCFC0 (-RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@.c)
 *     ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802DD160 (-UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802E1F60 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802E28C0 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1802E2F94 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ @ 0x1803809B0 (--1DevicesCharmProjectionManager@@UEAA@XZ.c)
 *     ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180381330 (-ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180381480 (-DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180381550 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x180381670 (-GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@.c)
 *     ?GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastConnectionState@@@Z @ 0x180381760 (-GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastC.c)
 *     ?GetCurrentConnectionState@MiracastConnection@@UEAA?AW4MiracastConnectionState@@XZ @ 0x180381850 (-GetCurrentConnectionState@MiracastConnection@@UEAA-AW4MiracastConnectionState@@XZ.c)
 *     ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x1803818A0 (-GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180381938 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x180381E68 (-IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z.c)
 *     ?IsInTerminalState@MiracastConnection@@UEAA_NXZ @ 0x180381EF0 (-IsInTerminalState@MiracastConnection@@UEAA_NXZ.c)
 *     ?IsSessionRemoteable@DevicesCharmProjectionManager@@UEAA_NXZ @ 0x180381F50 (-IsSessionRemoteable@DevicesCharmProjectionManager@@UEAA_NXZ.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180381FC4 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x180382230 (-RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUE.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x180382620 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1803826DC (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803827D0 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180382930 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180382AE0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180382EA0 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180383474 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384600 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384940 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x180384B20 (-GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UDeviceDis.c)
 *     ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ @ 0x180384C40 (-IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ.c)
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180384C90 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ @ 0x180384D30 (-OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ.c)
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x180384E10 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 *     ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180384EB0 (-OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x180384F30 (-OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ.c)
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x180385000 (-OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z.c)
 *     ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ @ 0x1803850E0 (-OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1803856E0 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803863A0 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180386618 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180386794 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180386938 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180386B6C (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x18038772C (-CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x180387930 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1803879E0 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180387D18 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?GetChallengeState@MiracastDeviceChallenge@@UEAA?AW4MiracastDeviceChallengeState@@XZ @ 0x180387FA0 (-GetChallengeState@MiracastDeviceChallenge@@UEAA-AW4MiracastDeviceChallengeState@@XZ.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180387FE8 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 *     ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180388250 (-StartChallenge@MiracastDeviceChallenge@@UEAAJXZ.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803CF470 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803CFEC4 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D5940 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}

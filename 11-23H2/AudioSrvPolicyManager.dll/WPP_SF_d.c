/*
 * XREFs of WPP_SF_d
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 *     ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CleanupProcessTerminationWatcher@CProcess@@IEAAJH@Z
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?EventWorkerThread@@YAKPEAX@Z
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?HandleShellWarningAccepted@CDriverListener@@AEAAXPEBXK@Z
 *     ?Initialize@CAudioThreadPool@@QEAAJXZ
 *     ?Invoke@CGenerateDuckingNotification@@UEAAJVCDuckingNotification@@@Z
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?MuteAllAppsInSession@CApplicationManager@@QEAAXK@Z
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 *     ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
 *     ?OnSoftNonInteractiveAppsSwitchToHardNonInteractive@CApplicationManager@@QEAAJK@Z
 *     ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 *     ?ProcessPendingPLMExemptionChange@CApplication@@IEAAXXZ
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?ReadBackgroundAudioPlaybackCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundAudioTaskCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundMediaRecordingCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadUserSigninSupportCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadVoipCallCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?RegisterAppClosureNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RegisterSession@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 *     ?RegisterSoundLevelNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisterTrackStateNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RemoveApplication@CApplicationManager@@QEAAJAEAPEAVCApplication@@@Z
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RevertEndpointVolumeOverride@CApplicationManager@@QEAAJPEBGKAEA_N1AEAM11@Z
 *     ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?SendSoundLevelNotification@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 *     ?SetupProcessTerminationWatcher@CProcess@@IEAAJXZ
 *     ?SoundLevelChangeCompletionCallback@CApplication@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StartGoodFaithPLMExemptionTimer@CApplication@@IEAAJH@Z
 *     ?StartInactivityTimer@CProcess@@QEAAXXZ
 *     ?UnmuteDesktopAppsInSession@CApplicationManager@@QEAAXK@Z
 *     ?UpdateModernStandbyAudioState@CApplicationManager@@QEAAJK@Z
 *     PbmSetSmtcSubscriptionState
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_d(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, 0LL);
}

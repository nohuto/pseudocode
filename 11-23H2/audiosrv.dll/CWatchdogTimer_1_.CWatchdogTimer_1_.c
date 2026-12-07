/*
 * XREFs of ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 * Callers:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     asm_ApplicationSubmixContextDestroy
 *     asm_ApplicationSubmixDestroy
 *     asm_AudioServerGetApplicationSubmixFormat
 *     asm_AudioServerGetApplicationSubmixId
 *     asm_AudioServerGetApplicationSubmixPeriod
 *     asm_AudioServerInitializeStream
 *     asm_GetApplicationSubmixContext
 *     asm_GetApplicationSubmixContextForExcludedProcessTree
 *     asm_GetApplicationSubmixContextForProcessTree
 *     asm_GetApplicationSubmixContextFromPID
 *     asm_GetApplicationSubmixes
 *     asm_GetApplicationSubmixFromId
 *     AudioMeterGetChannelsPeakValues
 *     AudioMeterGetMeteringChannelCount
 *     AudioMeterGetPeakValue
 *     AudioServerCloseVpoContext
 *     AudioServerCreateStream
 *     AudioServerDeriveStreamCategory
 *     AudioServerDestroyStream
 *     AudioServerDisconnect
 *     AudioServerGetAllVolumes
 *     AudioServerGetAudioEffectsChangedWnfStateName
 *     AudioServerGetAudioSession
 *     AudioServerGetBufferSizeLimits
 *     AudioServerGetChannelCount
 *     AudioServerGetChannelVolume
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetEndpointVpoContext
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerGetStreamLatency
 *     AudioServerGetStreamVpoContext
 *     AudioServerIsFormatSupported
 *     AudioServerIsOffloadCapable
 *     AudioServerIsRawStreamSupported
 *     AudioServerPreStartStream
 *     AudioServerRequestSpatialDynamicObjects
 *     AudioServerResetEndpoint
 *     AudioServerSetAllInitialVolumesWithRamp
 *     AudioServerSetAllVolumes
 *     AudioServerSetAudioEffect
 *     AudioServerSetChannelVolume
 *     AudioServerSetDuckingOptionsForCurrentStream
 *     AudioServerSetEchoCancellationRenderEndpoint
 *     AudioServerSetLastBufferInProgress
 *     AudioServerSetStreamSampleRate
 *     AudioServerStartStream
 *     AudioServerStartStreamAborted
 *     AudioServerStopStream
 *     AudioServerTelephonyControlEndSession
 *     AudioServerTelephonyControlGetCallState
 *     AudioServerTelephonyControlGetMaxCallInstanceCount
 *     AudioServerTelephonyControlGetMute
 *     AudioServerTelephonyControlGetRoutingPolicy
 *     AudioServerTelephonyControlGetValidTelephonyInstance
 *     AudioServerTelephonyControlGetVOIPMute
 *     AudioServerTelephonyControlIsSessionStarted
 *     AudioServerTelephonyControlProviderChange
 *     AudioServerTelephonyControlSetCallState
 *     AudioServerTelephonyControlSetMute
 *     AudioServerTelephonyControlSetRoutingPolicy
 *     AudioServerTelephonyControlSetVOIPMute
 *     AudioServerTelephonyControlSetVolume
 *     AudioServerTelephonyControlStartSession
 *     AudioSessionDestroy
 *     AudioSessionGetAllVolumes
 *     AudioSessionGetChannelCount
 *     AudioSessionGetChannelVolume
 *     AudioSessionGetDisplayName
 *     AudioSessionGetDisplayOptions
 *     AudioSessionGetDuckingState
 *     AudioSessionGetGroupingParam
 *     AudioSessionGetIconPath
 *     AudioSessionGetId
 *     AudioSessionGetInstanceId
 *     AudioSessionGetIsComms
 *     AudioSessionGetLastActivation
 *     AudioSessionGetLastInactivation
 *     AudioSessionGetMute
 *     AudioSessionGetProcessId
 *     AudioSessionGetState
 *     AudioSessionGetStreamSwitchId
 *     AudioSessionGetVolume
 *     AudioSessionIsSystemSoundsSession
 *     AudioSessionManagerAddAudioSessionClientNotification
 *     AudioSessionManagerAddVolumeDuckNotification
 *     AudioSessionManagerDeleteAudioSessionClientNotification
 *     AudioSessionManagerDeleteVolumeDuckNotification
 *     AudioSessionManagerDestroy
 *     AudioSessionManagerGetAudioSessions
 *     AudioSessionManagerGetCurrentSession
 *     AudioSessionManagerGetExistingSession
 *     AudioSessionManagerGetSessionForStreamSwitch
 *     AudioSessionMeterGetChannelsPeakValues
 *     AudioSessionMeterGetMeteringChannelCount
 *     AudioSessionMeterGetPeakValue
 *     AudioSessionPropertyStoreCommit
 *     AudioSessionPropertyStoreGetAt
 *     AudioSessionPropertyStoreGetCount
 *     AudioSessionPropertyStoreGetValue
 *     AudioSessionPropertyStoreSetValue
 *     AudioSessionSetAllVolumes
 *     AudioSessionSetChannelVolume
 *     AudioSessionSetDisplayName
 *     AudioSessionSetDuckingPreference
 *     AudioSessionSetGroupingParam
 *     AudioSessionSetIconPath
 *     AudioSessionSetMute
 *     AudioSessionSetVolume
 *     AudioSessionSetWindowId
 *     AudioVolumeAddMasterVolumeNotification
 *     AudioVolumeConnect
 *     AudioVolumeDeleteMasterVolumeNotification
 *     AudioVolumeDisconnect
 *     AudioVolumeGetChannelCount
 *     AudioVolumeGetChannelVolumeLevel
 *     AudioVolumeGetChannelVolumeLevelScalar
 *     AudioVolumeGetMasterVolumeLevel
 *     AudioVolumeGetMasterVolumeLevelScalar
 *     AudioVolumeGetMute
 *     AudioVolumeGetStepInfo
 *     AudioVolumeGetVolumeRange
 *     AudioVolumeQueryHardwareSupport
 *     AudioVolumeSetChannelVolumeLevel
 *     AudioVolumeSetChannelVolumeLevelScalar
 *     AudioVolumeSetMasterVolumeLevel
 *     AudioVolumeSetMasterVolumeLevelScalar
 *     AudioVolumeSetMute
 *     AudioVolumeStepDown
 *     AudioVolumeStepUp
 *     GetAudioSessionManager
 *     PolicyConfigGetAccessibilityAudioMonoMixState
 *     PolicyConfigGetDeviceFormat
 *     PolicyConfigGetDeviceFormatAndSpatialSettings
 *     PolicyConfigGetDeviceFormatForConnector
 *     PolicyConfigGetEndpointExtendedSpatialLicenseInfo
 *     PolicyConfigGetMixFormat
 *     PolicyConfigGetProcessingPeriod
 *     PolicyConfigGetShareMode
 *     PolicyConfigReportSpatialLicenseChanged
 *     PolicyConfigResetDeviceFormat
 *     PolicyConfigSetAccessibilityAudioMonoMixState
 *     PolicyConfigSetDefaultEndpoint
 *     PolicyConfigSetDeviceFormat
 *     PolicyConfigSetDeviceSpatialSettings
 *     PolicyConfigSetEndpointAbilityToBeDefault
 *     PolicyConfigSetEndpointVisibility
 *     PolicyConfigSetMixedRealitySpatialAudioFormatPolicy
 *     PolicyConfigSetProcessingPeriod
 *     PolicyConfigSetPropertyValue
 *     PolicyConfigSetShareMode
 *     PolicyConfigValidateSpatialAudioSettings
 *     s_afxCloseAudioEffectsWatcher
 *     s_afxOpenAudioEffectsWatcher
 *     s_apmClearAllPersistedApplicationDefaultEndpoints
 *     s_apmDoesPlatformSupportVolumeGroups
 *     s_apmGetPersistedDefaultAudioEndpoint
 *     s_apmRegisterAudioStateMonitor
 *     s_apmRegisterProxyAudioProcess
 *     s_apmResetPreferredChatApplication
 *     s_apmSetDuckingGainForId
 *     s_apmSetLayoutGainForId
 *     s_apmSetPersistedDefaultAudioEndpoint
 *     s_apmSetPreferredChatApplication
 *     s_apmSetVolumeGroupGainScalarForId
 *     s_apmSetVolumeGroupMuteForId
 *     s_apmUnregisterAudioStateMonitor
 *     s_ccCreateHandsfreeHidFileFromAudioId
 *     s_epmGetCurrentEffectPackDescriptorForEndpoint
 *     s_epmGetEffectPackDescriptorsForEndpoint
 *     s_epmSetCurrentEffectPackForEndpoint
 *     s_getEmergencyCallbackMode
 *     s_getRingerVibrateState
 *     s_midiOpenPort
 *     s_mmeNotifyDeviceAdded
 *     s_mmeNotifyDeviceRemoved
 *     s_pbmAllowMediaPlaybackForApp
 *     s_pbmCastingAppStateChanged
 *     s_pbmGetSoundLevel
 *     s_pbmIsPlaying
 *     s_pbmLaunchBackgroundTask
 *     s_pbmPlayToStreamStateChanged
 *     s_pbmRegisterAppClosureNotification
 *     s_pbmRegisterAppManagerNotification
 *     s_pbmRegisterAsBackgroundTask
 *     s_pbmRegisterPlaybackManagerNotifications
 *     s_pbmReportAppClosing
 *     s_pbmReportAppInteractivityChange
 *     s_pbmReportApplicationState
 *     s_pbmReportHostedAppStateChange
 *     s_pbmSetSmtcSubscriptionState
 *     s_pbmSwitchSoftNonInteractiveAppsToHardNonInteractive
 *     s_pbmUnregisterAppClosureNotification
 *     s_pbmUnregisterAppManagerNotification
 *     s_pbmUnregisterPlaybackManagerNotifications
 *     s_pbmVoipCallStateChanged
 *     s_setEmergencyCallbackMode
 *     s_setRingerVibrateState
 *     s_SetScreenReaderState
 *     s_sndevtResolveSoundAlias
 *     s_tsRegisterAudioProtocolNotification
 *     s_tsUnregisterAudioProtocolNotification
 * Callees:
 *     <none>
 */

_TP_TIMER **__fastcall CWatchdogTimer<1>::CWatchdogTimer<1>(
        _TP_TIMER **pv,
        _TP_TIMER *a2,
        unsigned int a3,
        _TP_TIMER *a4,
        __int64 pftDueTime)
{
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  _TP_TIMER *ThreadpoolTimer; // rax

  *pv = 0LL;
  v6 = a3;
  pv[1] = a2;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)pv + 11) = 0;
  *((_DWORD *)pv + 12) = 0;
  *((_DWORD *)pv + 4) = CurrentThreadId;
  pv[4] = (_TP_TIMER *)pftDueTime;
  pv[3] = a4;
  *((_BYTE *)pv + 40) = 0;
  if ( (unsigned int)v6 >= 0x3E8 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(CWatchdogTimer<1>::TimerCallback, pv, 0LL);
    *pv = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = -10000 * v6 / 3;
      SetThreadpoolTimer(ThreadpoolTimer, (PFILETIME)&pftDueTime, (unsigned int)v6 / 3, 0);
    }
  }
  return pv;
}

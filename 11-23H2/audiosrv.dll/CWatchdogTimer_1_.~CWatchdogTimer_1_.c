/*
 * XREFs of ??1?$CWatchdogTimer@$00@@QEAA@XZ
 * Callers:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     _AudioServerInitialize_Internal_::_1_::dtor$1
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
 *     asm_GetApplicationSubmixes$dtor$0
 *     asm_GetApplicationSubmixFromId
 *     asm_GetApplicationSubmixFromId$dtor$0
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
 *     AudioServerGetEndpointVpoContext$dtor$0
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerGetStreamLatency
 *     AudioServerGetStreamVpoContext
 *     AudioServerGetStreamVpoContext$dtor$1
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
 *     PolicyConfigGetPropertyValue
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
 *     s_mmeNotifyDefaultDeviceChanged
 *     s_mmeNotifyDeviceAdded
 *     s_mmeNotifyDeviceRemoved
 *     s_mmeNotifyDeviceStateChanged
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
 *     s_rtgGetDefaultAudioEndpoint
 *     s_setEmergencyCallbackMode
 *     s_setRingerVibrateState
 *     s_SetScreenReaderState
 *     s_sndevtResolveSoundAlias
 *     s_tsRegisterAudioProtocolNotification
 *     s_tsSessionGetAudioProtocol
 *     s_tsUnregisterAudioProtocolNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

char __fastcall CWatchdogTimer<1>::~CWatchdogTimer<1>(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  unsigned int v3; // eax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_TP_TIMER **)a1;
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)a1, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 48);
  if ( v3 >= 3 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    if ( *v4 > 2u )
    {
      LOBYTE(v3) = tlgKeywordOn((__int64)v4, 0x400000000001LL);
      if ( (_BYTE)v3 )
      {
        LODWORD(v9) = *(_DWORD *)(a1 + 16);
        v10 = *(_QWORD *)(a1 + 24);
        LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                       v5,
                       (unsigned __int8 *)dword_18018F43A,
                       v6,
                       v7,
                       (const WCHAR **)&v10,
                       (__int64)&v9);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 40) )
  {
    LOBYTE(v3) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  }
  return v3;
}

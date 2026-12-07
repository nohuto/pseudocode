/*
 * XREFs of ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 * Callers:
 *     ??0CPdcActivationClient@@QEAA@XZ
 *     ??1CPdcActivationClient@@QEAA@XZ
 *     ?AddAudioSessionClientNotification@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?Copy@CAppAudioSessionId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioEndpointId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 *     ?Disconnect@CPerEndpointVolumeAudioSession@@EEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?Disconnect@CPerStreamVolumeAudioSession@@EEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?FindMeterControlForEndpoint@CMeterHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?get_AudioSession@CVADServer@@UEAAJPEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetAcceptableSPDIFTypeForDevice@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAU2@H@Z
 *     ?GetAllVolumes@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetAudioSessionControl@CAudioSessionManager@@UEAAJK_NPEAVCAudioSession@@PEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetChannelCount@CMeterHardware@@MEAAJPEAI@Z
 *     ?GetChannelCount@CMeterSoftware@@MEAAJPEAI@Z
 *     ?GetChannelCount@CVolumeControlBase@@UEAAJPEAI@Z
 *     ?GetChannelCountFromDeviceFormat@CMeterControlBase@@QEAAJPEAI@Z
 *     ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetChannelsPeakValues@CMeterHardware@@UEAAJIPEAM@Z
 *     ?GetChannelsPeakValues@CMeterSoftware@@UEAAJIPEAM@Z
 *     ?GetChannelVolume@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevel@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetFormFactor@@YAJPEAUIMMDevice@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetInstanceId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetKsMidiDeviceInfo@@YAJPEBGPEAPEAGPEAI@Z
 *     ?GetLevelData@CMuteHardware@@MEAAJXZ
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?GetMeteringChannelCount@CAudioSession@@UEAAJPEAI@Z
 *     ?GetMeteringChannelCount@CMeterControlBase@@UEAAJPEAI@Z
 *     ?GetMute@CMuteControlBase@@UEAAJPEAH@Z
 *     ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 *     ?GetPeakValue@CMeterHardware@@UEAAJPEAM@Z
 *     ?GetPeakValue@CMeterSoftware@@UEAAJPEAM@Z
 *     ?GetPolicyConfig@@YAJPEAPEAUIPolicyConfig@@@Z
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEBGHAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyValue@CPolicyConfig@@UEAAJPEBGHAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetShareMode@CPolicyConfig@@UEAAJPEBGPEAW4_DeviceShareMode@@@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetThreadLogonSessionStringSid@@YAJPEAPEAG@Z
 *     ?GetVolumeRange@CVolumeControlBase@@UEAAJIPEAM00@Z
 *     ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSrv@@UEAAJJ@Z
 *     ?Initialize@CMeterControlBase@@UEAAJPEAUIMMDevice@@@Z
 *     ?Initialize@CMeterHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 *     ?Initialize@SESSION_EVENT@@QEAAJKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?Invoke@CAudioSessionManagerNotification@@UEAAJVCAudioSessionNotificationProcess@@@Z
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@KPEBMKPEBU_GUID@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnGroupingParamChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@U_GUID@@PEBU3@@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnIconPathChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnIconPathChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnStateChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@W4_AudioSessionState@@@Z
 *     ?OnStateChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@M_NPEBU_GUID@@@Z
 *     ?OnVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@M_NPEBU_GUID@@@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?ProcessAwayModeStateChange@CAudioSrv@@AEAAKE@Z
 *     ?PropertyStoreGetValue@CAudioSession@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?QueryInterface@CMeterControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMuteControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVolumeHardware@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVolumeSoftware@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?RegisterForNotifications@CMuteHardware@@UEAAJXZ
 *     ?RegisterForNotifications@CVolumeHardware@@UEAAJXZ
 *     ?ResetEndpoint@CBaseStreamGroupProxy@@UEAAJXZ
 *     ?SetDefaultEndpointForPolicy@CPolicyConfig@@UEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetEndpointAbilityToBeDefault@CPolicyConfig@@UEAAJPEBGH@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 *     ?SetMuteValue@CMuteSoftware@@UEAAJH@Z
 *     ?SetNeverSetAsDefaultProperty@@YAJPEAUIMMDevice@@H@Z
 *     ?SetProcessingPeriod@CPolicyConfig@@UEAAJPEBGPEA_J@Z
 *     ?SetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 *     ?SetPropertyValue@CPolicyConfig@@UEAAJPEBGHAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
 *     ?SetShareMode@CPolicyConfig@@UEAAJPEBGW4_DeviceShareMode@@@Z
 *     ?SetVolumeLimitScalar@CVolumeControlBase@@UEAAJM@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     ?ToStreamSwitchString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJ_N@Z
 *     AudioServerDestroyStream
 *     AudioServerGetAllVolumes
 *     AudioServerGetAmbHeadTracking
 *     AudioServerGetAudioSession
 *     AudioServerGetBufferSizeLimits
 *     AudioServerGetChannelCount
 *     AudioServerGetChannelVolume
 *     AudioServerGetMixFormat
 *     AudioServerGetStreamLatency
 *     AudioServerIsPostVolumeLoopbackSupported
 *     AudioServerIsRawStreamSupported
 *     AudioServerRequestSpatialDynamicObjects
 *     AudioServerResetEndpoint
 *     AudioServerSetAmbHeadTracking
 *     AudioServerSetAmbMetadata
 *     AudioServerSetAmbRotation
 *     AudioServerSetLastBufferInProgress
 *     AudioServerSetStreamSampleRate
 *     AudioSessionGetAllVolumes
 *     AudioSessionGetChannelCount
 *     AudioSessionGetChannelVolume
 *     AudioSessionGetDisplayName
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
 *     AudioSessionGetStreamSwitchId
 *     AudioSessionGetVolume
 *     AudioSessionIsSystemSoundsSession
 *     AudioSessionMeterGetChannelsPeakValues
 *     AudioSessionMeterGetMeteringChannelCount
 *     AudioSessionMeterGetPeakValue
 *     AudioSessionPropertyStoreCommit
 *     AudioSessionPropertyStoreGetAt
 *     AudioSessionPropertyStoreGetCount
 *     AudioSessionPropertyStoreGetValue
 *     AudioSessionPropertyStoreSetValue
 *     AudioSessionSetDisplayName
 *     AudioSessionSetDuckingPreference
 *     AudioSessionSetWindowId
 *     PolicyConfigGetDeviceFormat
 *     PolicyConfigGetMixFormat
 *     s_midiOpenPort
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_6d7225c96245790e11f4aa1852ba82c1___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

void __fastcall AudSrvTraceLoggingErrorHelper(const char *a1, int a2, int a3)
{
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+40h] [rbp-18h] BYREF
  const CHAR *v10; // [rsp+48h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v6 > 4u )
  {
    v11 = a3;
    v9 = a2;
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      (unsigned __int8 *)&unk_1801A4221,
      v7,
      v8,
      &v10,
      (__int64)&v9,
      (__int64)&v11);
  }
}

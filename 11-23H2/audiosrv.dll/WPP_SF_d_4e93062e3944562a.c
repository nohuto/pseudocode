/*
 * XREFs of WPP_SF_d
 * Callers:
 *     ?AddSaDevice@CDeviceGraphObjectsStore@@UEAAJPEBUSaDeviceParams@@AEAVWeakRef@WRL@Microsoft@@@Z
 *     ?BuildSecurityDescriptor@@YAPEAXKK@Z
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     ?FindSaDevice@CDeviceGraphObjectsStore@@UEAAJPEBUSaDeviceParams@@W4_AUDCLNT_SHAREMODE@@HPEAPEAUISaDeviceProxy@@@Z
 *     ?get_AudioSession@CVADServer@@UEAAJPEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetAudioSessionControl@CAudioSessionManager@@UEAAJK_NPEAVCAudioSession@@PEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetMeteringChannelCount@CAudioSession@@UEAAJPEAI@Z
 *     ?GetSaDeviceForSharedStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@_NPEAVCAudioSessionManager@@55PEAPEAUISaDeviceProxy@@@Z
 *     ?GetTopologyPartForDevice@CMonitor@@CAJPEAUIMMDevice@@PEAPEAUIPart@@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?HandleDeviceAdded@CMonitorManager@@AEAAXPEBG@Z
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?Initialize@CAudioThreadPool@@QEAAJXZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?InitializeMonitorRestartTimer@CMonitorManager@@AEAAJK_KPEBK@Z
 *     ?InitializeRegistryWatcher@CMonitorManager@@AEAAJXZ
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@HK@Z
 *     ?Invoke@CAudioSessionManagerNotification@@UEAAJVCAudioSessionNotificationProcess@@@Z
 *     ?IsExclusiveModeDisabled@@YAHPEAUIMMDevice@@@Z
 *     ?IsExclusiveModeDisabled@@YAHPEBG@Z
 *     ?IsOffloadDisabled@@YAHPEAUIMMDevice@@@Z
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?MuteControlsOnPath@CMonitor@@CAJPEAUIPartsList@@@Z
 *     ?MuteInputLineControls@CMonitor@@CAJPEAUIMMDevice@@0@Z
 *     ?NotifySessionAudioProtocol@CAudioSessionManager@@QEAAJKI@Z
 *     ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 *     ?OnDeviceDescriptionChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnDeviceDescriptionChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnDeviceIconChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnDeviceIconChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnPauseOnBatteryChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnPauseOnBatteryChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnPowerStateChanged@CMonitorManager@@QEAAXE@Z
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 *     ?OnSessionDisconnected@CMonitor@@EEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnSimpleVolumeChanged@CMonitor@@EEAAJMHPEBU_GUID@@@Z
 *     ?ProcessAwayModeStateChange@CAudioSrv@@AEAAKE@Z
 *     ?QueryInterface@CaptureMonitor@CMonitorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMonitorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@H@Z
 *     ?SetSessionTitleAndIcon@CMonitor@@AEAAJPEAUIMMDevice@@@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?StartRpcServer@@YAJPEAG0PEAX1@Z
 *     ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     _lambda_52036531a809c6efb737b3592d012028_::operator()
 *     _lambda_7b8e2becd319044560765d93cfe1c665_::operator()
 *     _lambda_eef087082f8bfb94d1e49ebba36d8d7e_::operator()_wil::com_ptr_t_IAudioProcess_wil::err_returncode_policy___
 *     AUDIOSESSION_rundown
 *     AudioSessionDestroy
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_18f2808d12418ff48ce22109896279d6___
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_1cd5aad941324031a7770e11832089b3___
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_375715949059ca002adeaf36d6f47e10___
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_93252ad2b9527b988c1a160676e333ad___
 *     VADServerUserSessionChanged
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}

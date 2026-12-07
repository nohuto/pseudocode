/*
 * XREFs of WPP_SF_q
 * Callers:
 *     ??0CMeterControlBase@@QEAA@XZ
 *     ??0CMuteControlBase@@QEAA@PEAUIControlChangeNotify@@@Z
 *     ??0CVolumeControlBase@@IEAA@PEAUIControlChangeNotify@@@Z
 *     ??1CMeterControlBase@@MEAA@XZ
 *     ??1CMonitor@@IEAA@XZ
 *     ??1CMuteControlBase@@MEAA@XZ
 *     ??1CPerEndpointVolumeAudioSession@@EEAA@XZ
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 *     ??1CVolumeControlBase@@MEAA@XZ
 *     ?AddSessionNotification@CAudioSession@@UEAAJPEAUISessionInternalEvents@@@Z
 *     ?CleanupMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 *     ?CreateMonitor@CMonitorManager@@AEAAJPEBG0W4_AUDIO_STREAM_EXTENDED_CATEGORY@@_NPEAPEAVCaptureMonitor@1@@Z
 *     ?DeleteSessionNotification@CAudioSession@@UEAAJPEAUISessionInternalEvents@@@Z
 *     ?Disconnect@CPerEndpointVolumeAudioSession@@EEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?FindMeterControlForEndpoint@CMeterHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?FindMonitor@CMonitorManager@@AEAA?AV?$CComPtr@VCaptureMonitor@CMonitorManager@@@ATL@@PEBG@Z
 *     ?FindMuteControlForEndpoint@CMuteHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?get_AudioSession@CVADServer@@UEAAJPEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetAllVolumes@CVADServer@@UEAAJIPEAM@Z
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?InitializeAPOs@CMuteSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeStrip@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeMonitorRestartTimer@CMonitorManager@@AEAAJK_KPEBK@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?LoadDefaultVolumeForEndpoint@CVolumeSoftware@@AEAAJXZ
 *     ?LoadVolumeState@CVolumeSoftware@@AEAAJXZ
 *     ?MuteControlsOnPath@CMonitor@@CAJPEAUIPartsList@@@Z
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NotifyAudioDGTerminated@CMeterSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CMuteSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CVolumeSoftware@@UEAAXXZ
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?OnNotify@CVolumeHardware@@UEAAJKPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 *     ?OnProcessTerminated@CAudioSession@@UEAAXPEAUIAudioProcess@@@Z
 *     ?ProviderFinalRelease@CMuteHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CVolumeHardware@@UEAAXXZ
 *     ?RegisterForNotifications@CMuteHardware@@UEAAJXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?SetAllInitialVolumesWithRamp@CVADServer@@UEAAJIPEBM_J@Z
 *     ?SetAllVolumes@CVADServer@@UEAAJIPEBMPEAH@Z
 *     ?SetMuteValue@CMuteSoftware@@UEAAJH@Z
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJXZ
 *     AUDIOSERVER_rundown
 *     AudioServerReleaseStreamConnection
 *     AUDIOSESSION_rundown
 *     AUDIOVOLUMECONTROL_rundown
 *     AudioVolumeDisconnect
 *     STREAMCONNECTION_rundown
 * Callees:
 *     <none>
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, a3, a2, va, 8LL, 0LL);
}

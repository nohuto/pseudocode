/*
 * XREFs of WPP_SF_S
 * Callers:
 *     ??0CServerAudioSessionControl@@IEAA@XZ
 *     ?BeginTermination@CAudioSrv@@UEAAJXZ
 *     ?CreateAudioSessionControl@CAudioSessionManager@@QEAAJPEAVCAudioSession@@K_NPEAPEAVCServerAudioSessionControl@@@Z
 *     ?DeviceRemovalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?DisconnectStreams@CAudioSession@@UEAAJW4StreamDisconnect_StreamType@@@Z
 *     ?Dispose@CServerAudioSessionControl@@EEAAJXZ
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?FinalRelease@CServerAudioSessionControl@@UEAAXXZ
 *     ?FindMonitor@CMonitorManager@@AEAA?AV?$CComPtr@VCaptureMonitor@CMonitorManager@@@ATL@@PEBG@Z
 *     ?GetAllVolumes@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetAllVolumes@CServerAudioSessionControl@@UEAAJIPEAM@Z
 *     ?GetAudioSessionControl@CAudioSessionManager@@UEAAJK_NPEAVCAudioSession@@PEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 *     ?GetMeteringChannelCount@CAudioSession@@UEAAJPEAI@Z
 *     ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 *     ?GetProcessId@CAudioSession@@UEAAJPEAK@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?HandleDeviceAdded@CMonitorManager@@AEAAXPEBG@Z
 *     ?IsExclusiveModeSession@CAudioSession@@QEAAHXZ
 *     ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 *     ?LogError@@YAXPEBGZZ
 *     ?LogOutput@@YAXPEBGZZ
 *     ?MmeOnDeviceRemoved@@YAJPEBG@Z
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDeviceAdded@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnStateChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@M_NPEBU_GUID@@@Z
 *     ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?ProcessAwayModeStateChange@CAudioSrv@@AEAAKE@Z
 *     ?PropertyStoreCommit@CAudioSession@@UEAAJXZ
 *     ?PropertyStoreGetAt@CAudioSession@@UEAAJKPEAU_tagpropertykey@@@Z
 *     ?PropertyStoreGetCount@CAudioSession@@UEAAJPEAK@Z
 *     ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     ?ServerEndpointIsStarted@@YA_NPEBG@Z
 *     ?SetAllVolumes@CServerAudioSessionControl@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?StartRpcServer@@YAJPEAG0PEAX1@Z
 *     _lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()
 *     s_mmeNotifyDeviceAdded
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, 0LL);
}

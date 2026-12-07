/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetInstanceId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnIconPathChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 *     ?OnStateChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@M_NPEBU_GUID@@@Z
 *     ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?SendSpatialResourceChangeNotification@CAudioStream@@UEAAJK_JI@Z
 *     ?ServiceMain@@YAXKQEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(char *a1, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r9
  signed __int64 v5; // r10
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( v3 )
    {
      *(_WORD *)a1 = 0;
    }
  }
  else
  {
    v4 = 2147483646 - v3;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + v3) )
      {
        break;
      }
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
      {
        break;
      }
      *(_WORD *)a1 = v6;
      a1 += 2;
      --v3;
    }
    while ( v3 );
    v7 = (unsigned __int16 *)(a1 - 2);
    if ( v3 )
    {
      v7 = (unsigned __int16 *)a1;
    }
    *v7 = 0;
    return v3 == 0 ? 0x8007007A : 0;
  }
  return result;
}

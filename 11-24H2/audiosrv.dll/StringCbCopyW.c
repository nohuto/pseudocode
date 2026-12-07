/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@KPEBMKPEBU_GUID@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnGroupingParamChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@U_GUID@@PEBU3@@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnIconPathChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 *     ?OnIconPathChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 *     ?OnStateChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@W4_AudioSessionState@@@Z
 *     ?OnVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@M_NPEBU_GUID@@@Z
 *     ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?SendSpatialResourceChangeNotification@CAudioStream@@UEAAJK_JI@Z
 *     ?ServiceMain@@YAXKQEAPEAG@Z
 *     _lambda_8f6528040302b3dbfcc19ffd08308328_::operator()
 *     s_rtgGetDefaultAudioEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(char *a1, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r9
  signed __int64 v5; // r8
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
    result = 2147942522LL;
    if ( v3 )
    {
      return 0LL;
    }
  }
  return result;
}

/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ??$MakeAndInitialize@VVirtualAudioSessionInfo@@V1@AEAPEAUIAudioProcess@@AEAPEBG_N_NW4_AudioSessionState@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualAudioSessionInfo@@AEAPEAUIAudioProcess@@AEAPEBG$$QEA_N3$$QEAW4_AudioSessionState@@@Z
 *     ?AddAuxiliaryInputStream@CSharedStreamGroupProxy@@UEAAJU_GUID@@_JPEAUIBridgeStreamInstanceProxy@@PEBG@Z
 *     ?DevQueryResultCallback@@YAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 *     ?FindAudioControllerInterface@CBtAudioResourceManager@@AEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?GetActiveRenderEndpointWithFallbackToDefault@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEAPEAGPEA_N@Z
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGKPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 *     ?GetConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@1PEAKPEAPEAU_GUID@@@Z
 *     ?GetCurrentLoopbackEndpointIdInternal@@YAJPEAGPEAPEAGPEA_N@Z
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 *     ?GetEffectPackDevNodeId@@YAJU_GUID@@PEAPEAG@Z
 *     ?GetKsMidiDeviceInfo@@YAJPEBGPEAPEAGPEAI@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?RuntimeClassInitialize@AudioModeEffectsWatcher@@QEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@@Z
 *     ?RuntimeClassInitialize@CAudioSessionStore@@QEAAJPEAUIAudioSessionInfo@@@Z
 *     ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@PEBG@Z
 *     ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@K@Z
 *     ?RuntimeClassInitialize@CMMNotificationDelegator@AudioEffectsWatcher@@QEAAJPEBGPEAX@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?RuntimeClassInitialize@CVirtualAudioStream@@QEAAJPEAUIAudioProcess@@KPEBGW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 *     ?SetCaptureEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?SetRenderEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?UpdatePMPAecReferenceEndpointId@CAudioStream@@AEAAJPEBG@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(__int64 a1, __int64 a2, const WCHAR *a3, IMMDevice *a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  struct IMMDeviceVtbl *v10; // rax
  struct IMMDeviceVtbl *v11; // rcx
  const WCHAR *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r10
  signed __int64 v16; // r9
  unsigned __int64 v17; // r8
  struct IMMDeviceVtbl *v18; // r11
  __int16 v19; // ax
  struct IMMDeviceVtbl *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  v7 = v4 + 1;
  a4->lpVtbl = 0LL;
  if ( v4 + 1 >= v4 && (a4->lpVtbl = 0LL, is_mul_ok(v7, 2uLL)) )
  {
    v10 = (struct IMMDeviceVtbl *)CoTaskMemAlloc(2 * v7);
    a4->lpVtbl = v10;
    v11 = v10;
    if ( v10 )
    {
      if ( v7 > 0x7FFFFFFF )
      {
        LOWORD(v10->QueryInterface) = 0;
        return 0;
      }
      else if ( v4 >= 0x7FFFFFFF )
      {
        v8 = 0;
        if ( v7 )
        {
          LOWORD(v10->QueryInterface) = 0;
        }
      }
      else
      {
        v12 = &LocaleName;
        v13 = v4 & ((unsigned __int128)-(__int128)(unsigned __int64)a3 >> 64);
        v8 = 0;
        if ( a3 )
        {
          v12 = a3;
        }
        if ( v7 )
        {
          v14 = v13 - v7;
          v15 = 0LL;
          v16 = (char *)v12 - (char *)v10;
          v17 = v7;
          v18 = v10;
          do
          {
            if ( !(v14 + v7) )
            {
              break;
            }
            v19 = *(_WORD *)((char *)&v11->QueryInterface + v16);
            if ( !v19 )
            {
              break;
            }
            LOWORD(v11->QueryInterface) = v19;
            ++v15;
            v11 = (struct IMMDeviceVtbl *)((char *)v11 + 2);
            --v7;
          }
          while ( v7 );
          v20 = (struct IMMDeviceVtbl *)((char *)v11 - 2);
          if ( v7 )
          {
            v20 = v11;
          }
          LOWORD(v20->QueryInterface) = 0;
          v21 = v15 - 1;
          if ( v7 )
          {
            v21 = v15;
          }
          v22 = v17 - v21;
          if ( v7 )
          {
            if ( v22 > 1 )
            {
              v23 = 2 * v22;
              if ( v23 > 2 )
              {
                memset_0((char *)&v18->QueryInterface + 2 * v21 + 2, 0, v23 - 2);
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v8;
}

/*
 * XREFs of ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 *     ?IsOffloadConnectorFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3@Z
 *     ?PopulateControllableEffects@AudioModeEffectsWatcher@@AEAAJPEAUEndpointCharacteristicsDescriptor@@@Z
 * Callees:
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

__int64 __fastcall EffectPack::GetModeEffect(
        unsigned __int64 this,
        struct _GUID *a2,
        _QWORD *a3,
        __int64 a4,
        struct ICompositeSystemEffect **a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  unsigned int v7; // ebx
  unsigned __int64 v8; // r13
  EffectPack *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int128 v14[4]; // [rsp+60h] [rbp-48h] BYREF
  __int128 *v15; // [rsp+B8h] [rbp+10h]
  unsigned int v16; // [rsp+C0h] [rbp+18h]

  v16 = (unsigned int)a3;
  v15 = (__int128 *)a2;
  v7 = 0;
  v8 = (int)a4;
  v9 = (EffectPack *)this;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( (unsigned __int64)(int)a4 >= *(_QWORD *)(this + 1440) )
  {
    goto LABEL_36;
  }
  v10 = 96LL * (int)a4;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *(_QWORD *)(this + 1448)));
  if ( v8 >= *((_QWORD *)v9 + 182) )
  {
    goto LABEL_36;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)v9 + 183)));
  if ( v8 >= *((_QWORD *)v9 + 184) )
  {
    goto LABEL_36;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)v9 + 185)));
  if ( v8 >= *((_QWORD *)v9 + 202) )
  {
    goto LABEL_36;
  }
  if ( *(_DWORD *)(*((_QWORD *)v9 + 203) + 4 * v8) )
  {
    if ( v16 || (v14[0] = *v15, (unsigned int)EffectPack::IsAPOModeSupported(v9, 0LL, v14, (unsigned int)v8)) )
    {
      v14[0] = *v15;
      if ( (_DWORD)v8
        || (this = *((_QWORD *)v9 + 198), *(_BYTE *)(this + 8235))
        || CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)this) )
      {
        if ( v8 >= *((_QWORD *)v9 + 180) )
        {
          goto LABEL_36;
        }
        SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)v9 + 181)));
        if ( v8 >= *((_QWORD *)v9 + 182) )
        {
          goto LABEL_36;
        }
        SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)v9 + 183)));
        if ( v8 >= *((_QWORD *)v9 + 184) )
        {
          goto LABEL_36;
        }
        SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)v9 + 185)));
        if ( v8 >= *((_QWORD *)v9 + 214) )
        {
          goto LABEL_36;
        }
        v11 = *((_QWORD *)v9 + 215) + 16 * v8;
      }
      else
      {
        v11 = (__int64)v9 + 2000;
      }
      this = 0LL;
      a4 = 1LL;
      while ( 1 )
      {
        if ( (int)this >= *(_DWORD *)(v11 + 8) )
        {
          goto LABEL_27;
        }
        a3 = (_QWORD *)(*(_QWORD *)v11 + 16LL * (int)this);
        a2 = (struct _GUID *)(*a3 - *(_QWORD *)&v14[0]);
        if ( *a3 == *(_QWORD *)&v14[0] )
        {
          a2 = (struct _GUID *)(a3[1] - *((_QWORD *)&v14[0] + 1));
        }
        if ( !a2 )
        {
          break;
        }
        this = (unsigned int)(this + 1);
      }
      if ( (_DWORD)this == -1 )
      {
LABEL_27:
        a4 = 0LL;
      }
      if ( v8 < *((_QWORD *)v9 + 182) )
      {
        v12 = v10 + *((_QWORD *)v9 + 183);
        v14[0] = *v15;
        return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                               (__int64)v9,
                               v12,
                               2,
                               a4,
                               v14,
                               v16,
                               0,
                               v8,
                               a5,
                               a6,
                               a7);
      }
LABEL_36:
      _o_terminate(this, a2, a3, a4);
      __debugbreak();
      JUMPOUT(0x180034D9FLL);
    }
  }
  return v7;
}

/*
 * XREFs of ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsModeSupportedForStreaming@SystemEffectDescriptor@@QEAA_NU_GUID@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?ResolveAllOverridingChains@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

__int64 __fastcall EffectPack::GetEndpointEffect(
        EffectPack *this,
        __int64 a2,
        __int64 a3,
        struct ICompositeSystemEffect **a4,
        struct IAudioProcessingObject **a5,
        struct IAudioSystemEffects2 **a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v8; // rbp
  __int64 v10; // r14
  __int64 v11; // rcx
  CEndpointCharacteristics *v12; // rcx
  char *v13; // rax
  __int64 v15; // rax
  GUID v16; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+B8h] [rbp+10h]

  v17 = a2;
  v6 = 0;
  v8 = (int)a3;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (unsigned __int64)(int)a3 >= *((_QWORD *)this + 180) )
  {
    goto LABEL_24;
  }
  v10 = 96LL * (int)a3;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)this + 181)));
  if ( v8 >= *((_QWORD *)this + 182) )
  {
    goto LABEL_24;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)this + 183)));
  if ( v8 >= *((_QWORD *)this + 184) )
  {
    goto LABEL_24;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *((_QWORD *)this + 185)));
  if ( v8 >= *((_QWORD *)this + 202) )
  {
    goto LABEL_24;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 203) + 4 * v8) )
  {
    if ( v17 )
    {
      goto LABEL_23;
    }
    if ( v8 >= *((_QWORD *)this + 184) )
    {
      goto LABEL_24;
    }
    v11 = v10 + *((_QWORD *)this + 185);
    v16 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    if ( SystemEffectDescriptor::IsModeSupportedForStreaming(v11, (__int128 *)&v16, 1) )
    {
      if ( !(_DWORD)v8 )
      {
        v12 = (CEndpointCharacteristics *)*((_QWORD *)this + 198);
        if ( !*((_BYTE *)v12 + 8235) && !CEndpointCharacteristics::AreEnhancementsEnabled(v12) )
        {
          v13 = (char *)this + 2000;
LABEL_20:
          if ( *((_DWORD *)v13 + 2) > 1u )
          {
            return v6;
          }
LABEL_23:
          v15 = gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 184, v8, a3, (__int64)a4);
          v16 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                                 (__int64)this,
                                 v15,
                                 3,
                                 1,
                                 (__int128 *)&v16,
                                 v17,
                                 0,
                                 v8,
                                 a4,
                                 a5,
                                 a6);
        }
      }
      EffectPack::ResolveAllOverridingChains(this, (unsigned int)v8, a3, (__int64)a4);
      if ( v8 < *((_QWORD *)this + 214) )
      {
        v13 = (char *)(*((_QWORD *)this + 215) + 16 * v8);
        goto LABEL_20;
      }
LABEL_24:
      _o_terminate(this, a2, a3, a4);
      __debugbreak();
      JUMPOUT(0x180033E9ELL);
    }
  }
  return v6;
}

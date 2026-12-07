/*
 * XREFs of ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetLfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetRawModePostMixEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCCompositeSystemEffect@@UICompositeSystemEffect@@AEAPEBU_tlgProvider_t@@AEAW4APO_TYPE@@AEAW4FormatChangePosition@@AEAW4AUDIO_DIRECTION@@AEAIAEAPEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUICompositeSystemEffect@@AEAPEBU_tlgProvider_t@@AEAW4APO_TYPE@@AEAW4FormatChangePosition@@AEAW4AUDIO_DIRECTION@@AEAIAEAPEBU_GUID@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?EffectsChainIsValid@CEndpointCharacteristics@@QEAA_NPEAUICompositeSystemEffect@@W4APO_TYPE@@@Z
 *     ?GetSystemEffectClsidsForMode@SystemEffectDescriptor@@QEAAJU_GUID@@W4SED_DISCOVERYSTATE@@PEAIPEAPEAU2@W4SED_RESOLVEOPT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EffectPack::GetInitializedSystemEffectInterface(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int128 *a5,
        unsigned int a6,
        int a7,
        int a8,
        __int64 **a9,
        __int64 *a10,
        __int64 *a11)
{
  unsigned int v14; // edi
  __int64 **v15; // r15
  __int64 *v16; // rsi
  __int64 *v17; // r14
  int SystemEffectClsidsForMode; // eax
  void *v19; // rbx
  int v20; // ecx
  int v21; // eax
  __int64 (__fastcall *v22)(__int64 *, __int64, __int128 *, _QWORD, int, unsigned __int64, unsigned __int64); // rdi
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 *v26; // rax
  __int64 v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rax
  __int64 *v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v34[2]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v35; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v37; // [rsp+C8h] [rbp+48h] BYREF
  int v38; // [rsp+D8h] [rbp+58h]

  v38 = a4;
  v14 = 0;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v15 = a9;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  v16 = a10;
  if ( a10 )
  {
    *a10 = 0LL;
  }
  v17 = a11;
  if ( a11 )
  {
    *a11 = 0LL;
  }
  if ( !a2 || a7 && !CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(a1 + 1288)) )
  {
    goto LABEL_20;
  }
  LODWORD(a9) = 0;
  pv = 0LL;
  v35 = *a5;
  SystemEffectClsidsForMode = SystemEffectDescriptor::GetSystemEffectClsidsForMode(a2, &v35, a6 != 0, &a9, &pv, 0);
  v14 = SystemEffectClsidsForMode;
  if ( SystemEffectClsidsForMode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1253LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)SystemEffectClsidsForMode);
    v19 = pv;
LABEL_31:
    CoTaskMemFree(v19);
    goto LABEL_22;
  }
  v19 = pv;
  v14 = 0;
  if ( (_DWORD)a9 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 212LL);
    LODWORD(a11) = v38 == 1;
    *(_QWORD *)&v35 = *(_QWORD *)(a1 + 1752);
    v34[0] = pv;
    LODWORD(a10) = v20;
    v37 = a3;
    v21 = Microsoft::WRL::Details::MakeAndInitialize<CCompositeSystemEffect,ICompositeSystemEffect,_tlgProvider_t const * &,enum APO_TYPE &,enum FormatChangePosition &,enum AUDIO_DIRECTION &,unsigned int &,_GUID const * &>(
            &v30,
            &v35,
            &v37,
            (int *)&a11,
            (int *)&a10,
            (unsigned int *)&a9,
            (__int64 *)v34);
    v14 = v21;
    if ( v21 < 0 )
    {
      v27 = 1263LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_31;
    }
    v14 = 0;
    if ( v16 || v17 )
    {
      v22 = *(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, _QWORD, int, unsigned __int64, unsigned __int64))(*v30 + 24);
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL);
      v35 = *a5;
      v21 = v22(
              v30,
              v23,
              &v35,
              a6,
              a8,
              (unsigned __int64)&v32 & -(__int64)(v16 != 0LL),
              (unsigned __int64)&v31 & -(__int64)(v17 != 0LL));
      v14 = v21;
      if ( v21 >= 0 )
      {
        v14 = 0;
        if ( CEndpointCharacteristics::EffectsChainIsValid(*(_QWORD *)(a1 + 1288), v30, a3) )
        {
          if ( v16 )
          {
            v24 = v32;
            v32 = 0LL;
            *v16 = v24;
          }
          if ( v17 )
          {
            v29 = v31;
            v31 = 0LL;
            *v17 = v29;
          }
        }
        else
        {
          v28 = v30;
          if ( v30 )
          {
            v30 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v28 + 16))(v28);
          }
        }
        goto LABEL_19;
      }
      v27 = 1267LL;
      goto LABEL_30;
    }
  }
LABEL_19:
  CoTaskMemFree(v19);
LABEL_20:
  if ( v15 )
  {
    v26 = v30;
    v30 = 0LL;
    *v15 = v26;
  }
LABEL_22:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v31);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v32);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v30);
  return v14;
}

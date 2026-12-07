/*
 * XREFs of ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateMicInjectionBridgeSourceStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@_JPEBUtWAVEFORMATEX@@PEAUIStreamInstanceProxy@@PEAPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 *     ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J9@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@@Z
 * Callees:
 *     ??$copy_to@UIMMDevice@@@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIMMDevice@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     ?GetAcceptableSPDIFTypeForDevice@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAU2@H@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsSPDIFEndpoint@CEndpointCharacteristics@@QEAA_NXZ
 *     ?IsSPDIFFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetStreamGroupFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall DeriveDeviceGraphFormatsForStream(
        struct EndpointCharacteristicsDescriptor *a1,
        char a2,
        struct tWAVEFORMATEX *a3,
        enum _AUDCLNT_SHAREMODE a4,
        unsigned int a5,
        IAudioMediaType *a6,
        struct _GUID *a7,
        struct _GUID *a8,
        struct tWAVEFORMATEX *Src,
        struct tWAVEFORMATEX **a10,
        struct tWAVEFORMATEX **a11,
        struct tWAVEFORMATEX **a12,
        struct tWAVEFORMATEX **a13)
{
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v13; // r15d
  struct tWAVEFORMATEX *v15; // rbx
  signed int DeviceDefaults; // edi
  IAudioMediaType *v17; // r14
  __int64 v18; // rax
  int StreamGroupFormat; // eax
  unsigned int v20; // esi
  struct tWAVEFORMATEX **p_pv; // rdx
  const struct tWAVEFORMATEX *v22; // rcx
  WAVEFORMATEX *v23; // rax
  struct tWAVEFORMATEX *v24; // rax
  struct tWAVEFORMATEX *v25; // rax
  struct tWAVEFORMATEX *v26; // rax
  bool v28; // sf
  const struct tWAVEFORMATEX *v29; // rax
  const struct tWAVEFORMATEX *v30; // rax
  const struct tWAVEFORMATEX *v31; // rax
  struct IAudioMediaType **v32; // [rsp+20h] [rbp-A9h]
  struct tWAVEFORMATEX *v33; // [rsp+40h] [rbp-89h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+48h] [rbp-81h] BYREF
  struct IMMDevice *v35; // [rsp+50h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-71h] BYREF
  struct tWAVEFORMATEX *v37[2]; // [rsp+60h] [rbp-69h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+70h] [rbp-59h] BYREF
  struct _GUID v39; // [rsp+80h] [rbp-49h] BYREF
  struct _GUID v40; // [rsp+90h] [rbp-39h] BYREF
  struct tWAVEFORMATEX **v41; // [rsp+A0h] [rbp-29h]
  struct tWAVEFORMATEX **v42; // [rsp+A8h] [rbp-21h]
  struct tWAVEFORMATEX **v43; // [rsp+B0h] [rbp-19h]
  struct tWAVEFORMATEX **v44; // [rsp+B8h] [rbp-11h]
  struct _GUID v45; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]

  v13 = (int)a3;
  ppIAudioMediaType[0] = a6;
  v43 = a10;
  v42 = a11;
  v44 = a12;
  v41 = a13;
  pAudioFormat = 0LL;
  v33 = 0LL;
  v15 = 0LL;
  v37[0] = 0LL;
  pv = 0LL;
  if ( a4 == AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    DeviceDefaults = CloneWaveFormat(Src, &v33);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_16;
    }
    v35 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::copy_to<IMMDevice>((__int64 *)(*(_QWORD *)a1 + 40LL), &v35);
    if ( IsSPDIFFormat(Src) && CEndpointCharacteristics::IsSPDIFEndpoint(*(RTL_SRWLOCK **)a1) )
    {
      DeviceDefaults = (unsigned int)GetAcceptableSPDIFTypeForDevice(v35, Src, &pAudioFormat, 0) != 0 ? 0x88890008 : 0;
    }
    else
    {
      DeviceDefaults = CloneWaveFormat(Src, &pAudioFormat);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v35);
    v28 = DeviceDefaults < 0;
  }
  else
  {
    if ( (_DWORD)a3 != 1 )
    {
      if ( !a2 )
      {
        v39 = *a8;
        DeviceDefaults = GetDeviceDefaults(
                           (CEndpointCharacteristics ***)a1,
                           (__int32)a3,
                           &v39,
                           &pAudioFormat,
                           (struct tWAVEFORMATEX **)&pv,
                           0LL,
                           0LL);
        if ( DeviceDefaults < 0 )
        {
          goto LABEL_16;
        }
        v17 = ppIAudioMediaType[0];
        *(_OWORD *)ppIAudioMediaType = *(_OWORD *)ppIAudioMediaType[0];
        if ( EffectPack::CanProcessingModeBeParameterized(
               *((EffectPack **)a1 + 1),
               (struct _GUID *)ppIAudioMediaType,
               v13) )
        {
          goto LABEL_44;
        }
        v18 = *(_QWORD *)&a8->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
        if ( *(_QWORD *)&a8->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
        {
          v18 = *(_QWORD *)a8->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        }
        if ( !v18 )
        {
LABEL_44:
          *(_OWORD *)ppIAudioMediaType = *(_OWORD *)&v17->lpVtbl;
          DeviceDefaults = EffectPack::GetMixFormat(
                             *((EffectPack **)a1 + 1),
                             v13,
                             (struct _GUID *)ppIAudioMediaType,
                             v37);
          v15 = v37[0];
          if ( DeviceDefaults < 0 )
          {
            goto LABEL_16;
          }
        }
        *(_OWORD *)ppIAudioMediaType = *(_OWORD *)&v17->lpVtbl;
        StreamGroupFormat = CEndpointCharacteristics::TryGetStreamGroupFormat(
                              *(CEndpointCharacteristics **)a1,
                              v13,
                              (struct _GUID *)ppIAudioMediaType,
                              &v33);
        v20 = StreamGroupFormat;
        if ( StreamGroupFormat < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            748LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)StreamGroupFormat);
          goto LABEL_17;
        }
        if ( v33 )
        {
          goto LABEL_14;
        }
        p_pv = &v33;
        v22 = (const struct tWAVEFORMATEX *)pv;
        goto LABEL_13;
      }
      *(struct _GUID *)ppIAudioMediaType = *a8;
      v39 = *a7;
      v40 = *(struct _GUID *)&a6->lpVtbl;
      DeviceDefaults = DeriveConnectorFormatFromStreamFormat(
                         (EffectPack **)a1,
                         (__int32)a3,
                         Src,
                         &v40,
                         &v39,
                         (struct _GUID *)ppIAudioMediaType,
                         1,
                         &pAudioFormat);
      if ( DeviceDefaults >= 0 )
      {
        ppIAudioMediaType[0] = 0LL;
        v35 = 0LL;
        *(_QWORD *)&v39.Data1 = 0LL;
        *(_QWORD *)&v40.Data1 = 0LL;
        DeviceDefaults = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, ppIAudioMediaType);
        if ( DeviceDefaults >= 0 )
        {
          v45 = *a7;
          DeviceDefaults = EffectPack::DeriveDevicePipeFormatFromConnectorFormat(
                             *((EffectPack **)a1 + 1),
                             &v45,
                             v13,
                             ppIAudioMediaType[0],
                             (struct IAudioMediaType **)&v35);
          if ( DeviceDefaults >= 0 )
          {
            v45 = *a7;
            DeviceDefaults = EffectPack::DeriveMixFormatFromDevicePipeFormat(
                               *((EffectPack **)a1 + 1),
                               &v45,
                               v13,
                               (struct IAudioMediaType *)v35,
                               (struct IAudioMediaType **)&v40,
                               (struct IAudioMediaType **)&v39);
            if ( DeviceDefaults >= 0 )
            {
              v29 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IMMDevice *))v35->lpVtbl->GetId)(v35);
              DeviceDefaults = CloneWaveFormat(v29, (struct tWAVEFORMATEX **)&pv);
              if ( DeviceDefaults >= 0 )
              {
                v30 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v40.Data1 + 40LL))(*(_QWORD *)&v40.Data1);
                DeviceDefaults = CloneWaveFormat(v30, v37);
                if ( DeviceDefaults >= 0 )
                {
                  if ( *(_QWORD *)&v39.Data1 )
                  {
                    v31 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v39.Data1
                                                                                          + 40LL))(*(_QWORD *)&v39.Data1);
                  }
                  else
                  {
                    v31 = (const struct tWAVEFORMATEX *)pv;
                  }
                  DeviceDefaults = CloneWaveFormat(v31, &v33);
                }
                v15 = v37[0];
              }
            }
          }
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v35);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
        goto LABEL_14;
      }
      goto LABEL_16;
    }
    *(struct _GUID *)ppIAudioMediaType = *a7;
    DeviceDefaults = DeriveOffloadConnectorFormatFromStreamFormat(
                       (CEndpointCharacteristics **)a1,
                       Src,
                       a3,
                       (struct _GUID *)ppIAudioMediaType,
                       (struct tWAVEFORMATEX *)v32,
                       a5,
                       &pAudioFormat);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_16;
    }
    DeviceDefaults = CloneWaveFormat(pAudioFormat, v37);
    v15 = v37[0];
    ConvertPCMWfxToIEEEFloat(v37[0]);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_16;
    }
    DeviceDefaults = CloneWaveFormat(v15, &v33);
    v28 = DeviceDefaults < 0;
  }
  if ( !v28 )
  {
    p_pv = (struct tWAVEFORMATEX **)&pv;
    v22 = v33;
LABEL_13:
    DeviceDefaults = CloneWaveFormat(v22, p_pv);
LABEL_14:
    if ( DeviceDefaults >= 0 )
    {
      v23 = pAudioFormat;
      pAudioFormat = 0LL;
      *v41 = v23;
      v24 = v33;
      v33 = 0LL;
      *v42 = v24;
      v25 = v15;
      v15 = 0LL;
      *v43 = v25;
      v26 = (struct tWAVEFORMATEX *)pv;
      pv = 0LL;
      *v44 = v26;
    }
  }
LABEL_16:
  v20 = DeviceDefaults;
LABEL_17:
  CoTaskMemFree(pv);
  CoTaskMemFree(v15);
  CoTaskMemFree(v33);
  CoTaskMemFree(pAudioFormat);
  return v20;
}

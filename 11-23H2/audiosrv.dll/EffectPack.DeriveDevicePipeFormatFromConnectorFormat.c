/*
 * XREFs of ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAPOInputFormat@@YAJPEAUIAudioMediaType@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall EffectPack::DeriveDevicePipeFormatFromConnectorFormat(
        EffectPack *this,
        struct _GUID *a2,
        int a3,
        struct IAudioMediaType *a4,
        struct IAudioMediaType **a5)
{
  const struct tWAVEFORMATEX *v8; // rax
  int v9; // eax
  unsigned int v10; // esi
  int EndpointEffect; // eax
  unsigned int v12; // ebx
  struct IAudioProcessingObject *v13; // rbx
  const struct tWAVEFORMATEX *v14; // rax
  bool v15; // si
  void *v16; // rcx
  IAudioMediaType *v17; // rcx
  HRESULT v18; // eax
  HRESULT v19; // esi
  WAVEFORMATEX *v20; // rcx
  bool v21; // zf
  struct IAudioProcessingObjectVtbl *v22; // rax
  HRESULT (__stdcall *IsInputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rsi
  struct IAudioMediaType *v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rcx
  struct IAudioMediaType *v28; // rsi
  int v29; // eax
  const struct tWAVEFORMATEX *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rdx
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  __int64 v34; // rax
  HRESULT v35; // eax
  WAVEFORMATEX *v36; // rcx
  HRESULT (__stdcall *IsOutputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rsi
  struct IAudioMediaType *v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  IAudioMediaType *ppIAudioMediaType; // [rsp+30h] [rbp-51h] BYREF
  IAudioMediaType *v42; // [rsp+38h] [rbp-49h] BYREF
  struct IAudioMediaType *v43; // [rsp+40h] [rbp-41h] BYREF
  struct IAudioMediaType *v44; // [rsp+48h] [rbp-39h] BYREF
  int v45; // [rsp+50h] [rbp-31h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+58h] [rbp-29h] BYREF
  struct IAudioProcessingObject *v47; // [rsp+60h] [rbp-21h] BYREF
  __int64 v48; // [rsp+68h] [rbp-19h] BYREF
  WAVEFORMATEX v49; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v50[22]; // [rsp+82h] [rbp+1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v8 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *, struct _GUID *))a4->lpVtbl->GetAudioFormat)(
                                       a4,
                                       a2);
  v9 = ValidateUncompressedWaveFormatEx(v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v47 = 0LL;
    if ( (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, a3) )
    {
      v47 = 0LL;
      EndpointEffect = EffectPack::GetEndpointEffect(this, 0, a3, 0LL, &v47, 0LL);
      v12 = EndpointEffect;
      if ( EndpointEffect >= 0 )
      {
        goto LABEL_4;
      }
      v32 = 7510LL;
    }
    else
    {
      v47 = 0LL;
      EndpointEffect = EffectPack::GetGfx(this, a3, 0LL, &v47);
      v12 = EndpointEffect;
      if ( EndpointEffect >= 0 )
      {
LABEL_4:
        v42 = 0LL;
        ppIAudioMediaType = 0LL;
        v13 = v47;
        if ( v10 == 1 )
        {
          *(_OWORD *)&v49.nChannels = 0LL;
          memset(v50, 0, sizeof(v50));
          if ( !v47 )
          {
            v12 = -2004287480;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              7521LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)0x88890008LL);
            goto LABEL_25;
          }
          v48 = 0LL;
          lpVtbl = v47->lpVtbl;
          v48 = 0LL;
          if ( ((unsigned int (__fastcall *)(struct IAudioProcessingObject *, _QWORD, struct IAudioMediaType *, __int64 *))lpVtbl->IsOutputFormatSupported)(
                 v47,
                 0LL,
                 a4,
                 &v48) )
          {
            v12 = -2004287480;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              7525LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)0x88890008LL);
            v26 = &v48;
            goto LABEL_24;
          }
          *(_DWORD *)&v49.wFormatTag = 196606;
          v49.nSamplesPerSec = *(_DWORD *)(((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4)
                                         + 4);
          v49.nBlockAlign = 4 * v49.nChannels;
          v34 = ((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
          v49.nAvgBytesPerSec = *(_DWORD *)(v34 + 4) * v49.nBlockAlign;
          *(_DWORD *)&v49.wBitsPerSample = 1441824;
          strcpy(v50, " ");
          *(_DWORD *)&v50[2] = 3;
          *(GUID *)&v50[6] = GUID_00000003_0000_0010_8000_00aa00389b71;
          v42 = 0LL;
          v35 = CreateAudioMediaType(&v49, 0x28u, &v42);
          v19 = v35;
          if ( v35 >= 0 )
          {
            wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&ppIAudioMediaType, a4);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v48);
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7542LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v35);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v48);
        }
        else
        {
          pAudioFormat = 0LL;
          *(_QWORD *)&v49.wFormatTag = &pAudioFormat;
          *(_QWORD *)&v49.nAvgBytesPerSec = 0LL;
          LOBYTE(v49.cbSize) = 1;
          v14 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
          v15 = (int)CloneWaveFormat(v14, (struct tWAVEFORMATEX **)&v49.nAvgBytesPerSec) < 0;
          if ( LOBYTE(v49.cbSize) )
          {
            v16 = **(void ***)&v49.wFormatTag;
            **(_QWORD **)&v49.wFormatTag = *(_QWORD *)&v49.nAvgBytesPerSec;
            if ( v16 )
            {
              CoTaskMemFree(v16);
            }
          }
          if ( v15 )
          {
            v12 = -2004287480;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              7550LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)0x88890008LL);
            wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pAudioFormat);
            goto LABEL_25;
          }
          ConvertPCMWfxToIEEEFloat(pAudioFormat);
          v17 = ppIAudioMediaType;
          ppIAudioMediaType = 0LL;
          if ( v17 )
          {
            ((void (__fastcall *)(IAudioMediaType *))v17->lpVtbl->Release)(v17);
          }
          v18 = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, &ppIAudioMediaType);
          v19 = v18;
          if ( v18 >= 0 )
          {
            wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v42, ppIAudioMediaType);
            v20 = pAudioFormat;
            pAudioFormat = 0LL;
            if ( v20 )
            {
              CoTaskMemFree(v20);
            }
LABEL_14:
            v44 = 0LL;
            if ( v13 )
            {
              v45 = 0;
              v43 = 0LL;
              v21 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 161) + 56LL))(*((_QWORD *)this + 161)) == 0;
              v22 = v13->lpVtbl;
              if ( v21 )
              {
                IsInputFormatSupported = v22->IsInputFormatSupported;
                v24 = v43;
                v43 = 0LL;
                if ( v24 )
                {
                  ((void (__fastcall *)(struct IAudioMediaType *))v24->lpVtbl->Release)(v24);
                }
                if ( ((int (__fastcall *)(struct IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, struct IAudioMediaType **))IsInputFormatSupported)(
                       v13,
                       ppIAudioMediaType,
                       v42,
                       &v43) < 0 )
                {
                  v25 = 7570LL;
                  goto LABEL_22;
                }
                if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v43->lpVtbl->IsCompressedFormat)(v43, &v45) < 0 )
                {
                  v25 = 7571LL;
                  goto LABEL_22;
                }
                if ( v45 )
                {
                  v25 = 7572LL;
LABEL_22:
                  v12 = -2004287480;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v25,
                    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                    (const char *)0x88890008LL);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v43);
LABEL_23:
                  v26 = (__int64 *)&v44;
LABEL_24:
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v26);
LABEL_25:
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
LABEL_26:
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v47);
                  return v12;
                }
              }
              else
              {
                IsOutputFormatSupported = v22->IsOutputFormatSupported;
                v38 = v43;
                v43 = 0LL;
                if ( v38 )
                {
                  ((void (__fastcall *)(struct IAudioMediaType *))v38->lpVtbl->Release)(v38);
                }
                if ( ((int (__fastcall *)(struct IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, struct IAudioMediaType **))IsOutputFormatSupported)(
                       v13,
                       ppIAudioMediaType,
                       v42,
                       &v43) < 0 )
                {
                  v25 = 7577LL;
                  goto LABEL_22;
                }
                if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v43->lpVtbl->IsCompressedFormat)(v43, &v45) < 0 )
                {
                  v25 = 7579LL;
                  goto LABEL_22;
                }
                if ( v45 )
                {
                  v25 = 7580LL;
                  goto LABEL_22;
                }
              }
              wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v44, v43);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v43);
            }
            else
            {
              wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v44, v42);
            }
            v28 = v44;
            v29 = ValidateAPOInputFormat(v44);
            v12 = v29;
            if ( v29 < 0 )
            {
              v39 = (unsigned int)v29;
              v40 = 7590LL;
            }
            else
            {
              if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 161) + 56LL))(*((_QWORD *)this + 161))
                || (v30 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType),
                    IsCompressedSpatialFormat(v30))
                || (v31 = ((__int64 (__fastcall *)(struct IAudioMediaType *))v28->lpVtbl->GetAudioFormat)(v28),
                    *(_DWORD *)(v31 + 4) == *(_DWORD *)(((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4)
                                                      + 4)) )
              {
                v44 = 0LL;
                *a5 = v28;
                wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v44);
                wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
                wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
                v12 = 0;
                goto LABEL_26;
              }
              v12 = -2004287480;
              v39 = 2290679816LL;
              v40 = 7597LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v40,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)v39);
            goto LABEL_23;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7555LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v18);
          v36 = pAudioFormat;
          pAudioFormat = 0LL;
          if ( v36 )
          {
            CoTaskMemFree(v36);
          }
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
        v12 = v19;
        goto LABEL_26;
      }
      v32 = 7506LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)EndpointEffect);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7500LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}

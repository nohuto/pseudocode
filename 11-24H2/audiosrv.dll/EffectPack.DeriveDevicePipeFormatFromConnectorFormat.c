/*
 * XREFs of ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAPOInputFormat@@YAJPEAUIAudioMediaType@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall EffectPack::DeriveDevicePipeFormatFromConnectorFormat(
        EffectPack *this,
        struct _GUID *a2,
        unsigned int a3,
        struct IAudioMediaType *a4,
        struct IAudioMediaType **a5)
{
  const struct tWAVEFORMATEX *v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edi
  int EndpointEffect; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  struct IAudioProcessingObject *v17; // rbx
  HRESULT (__stdcall *IsOutputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rdi
  __int64 *v19; // rcx
  __int64 v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // edi
  const struct tWAVEFORMATEX *v23; // rax
  int v24; // edi
  HRESULT v25; // eax
  bool v26; // zf
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *IsInputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rdi
  __int64 v29; // rdx
  HRESULT (__stdcall *v30)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rdi
  struct IAudioMediaType *v31; // rdi
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  const struct tWAVEFORMATEX *v35; // rax
  __int64 v36; // rbx
  IAudioMediaType *v37; // [rsp+30h] [rbp-71h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+38h] [rbp-69h] BYREF
  struct IAudioMediaType *v39; // [rsp+40h] [rbp-61h] BYREF
  struct IAudioMediaType *v40; // [rsp+48h] [rbp-59h] BYREF
  int v41; // [rsp+50h] [rbp-51h] BYREF
  WAVEFORMATEX *v42; // [rsp+58h] [rbp-49h] BYREF
  struct IAudioProcessingObject *v43; // [rsp+60h] [rbp-41h] BYREF
  __int64 v44; // [rsp+68h] [rbp-39h] BYREF
  WAVEFORMATEX **v45; // [rsp+70h] [rbp-31h] BYREF
  struct tWAVEFORMATEX *v46; // [rsp+78h] [rbp-29h] BYREF
  char v47; // [rsp+80h] [rbp-21h]
  WAVEFORMATEX pAudioFormat; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v49[22]; // [rsp+9Ah] [rbp-7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v8 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *, struct _GUID *))a4->lpVtbl->GetAudioFormat)(
                                       a4,
                                       a2);
  v9 = ValidateUncompressedWaveFormatEx(v8);
  v12 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7766LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v9);
    return v12;
  }
  v43 = 0LL;
  if ( (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, a3, v10, v11) )
  {
    v43 = 0LL;
    EndpointEffect = EffectPack::GetEndpointEffect(this, 0LL, a3, 0LL, &v43, 0LL);
    v15 = EndpointEffect;
    if ( EndpointEffect < 0 )
    {
      v16 = 7776LL;
      goto LABEL_8;
    }
LABEL_9:
    ppIAudioMediaType = 0LL;
    v37 = 0LL;
    v17 = v43;
    if ( v12 == 1 )
    {
      *(_OWORD *)&pAudioFormat.nChannels = 0LL;
      memset(v49, 0, sizeof(v49));
      if ( !v43 )
      {
        v15 = -2004287480;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7787LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x88890008LL);
LABEL_12:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v37);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
        goto LABEL_51;
      }
      v44 = 0LL;
      IsOutputFormatSupported = v43->lpVtbl->IsOutputFormatSupported;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v44);
      if ( ((unsigned int (__fastcall *)(struct IAudioProcessingObject *, _QWORD, struct IAudioMediaType *, __int64 *))IsOutputFormatSupported)(
             v17,
             0LL,
             a4,
             &v44) )
      {
        v15 = -2004287480;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7791LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x88890008LL);
        v19 = &v44;
LABEL_15:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v19);
        goto LABEL_12;
      }
      *(_DWORD *)&pAudioFormat.wFormatTag = 196606;
      pAudioFormat.nSamplesPerSec = *(_DWORD *)(((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4)
                                              + 4);
      pAudioFormat.nBlockAlign = 4 * pAudioFormat.nChannels;
      v20 = ((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
      pAudioFormat.nAvgBytesPerSec = *(_DWORD *)(v20 + 4) * pAudioFormat.nBlockAlign;
      *(_DWORD *)&pAudioFormat.wBitsPerSample = 1441824;
      strcpy(v49, " ");
      *(_DWORD *)&v49[2] = 3;
      *(GUID *)&v49[6] = GUID_00000003_0000_0010_8000_00aa00389b71;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&ppIAudioMediaType);
      v21 = CreateAudioMediaType(&pAudioFormat, 0x28u, &ppIAudioMediaType);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7808LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v21);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
LABEL_18:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v37);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
        v15 = v22;
        goto LABEL_51;
      }
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v37, a4);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
    }
    else
    {
      v42 = 0LL;
      v45 = &v42;
      v46 = 0LL;
      v47 = 1;
      v23 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
      v24 = CloneWaveFormat(v23, &v46);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45);
      if ( v24 < 0 )
      {
        v15 = -2004287480;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7816LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x88890008LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v42,
          0LL);
        goto LABEL_12;
      }
      ConvertPCMWfxToIEEEFloat(v42);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v37);
      v25 = CreateAudioMediaType(v42, v42->cbSize + 18, &v37);
      v22 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7821LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v25);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v42,
          0LL);
        goto LABEL_18;
      }
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&ppIAudioMediaType, v37);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v42,
        0LL);
    }
    v40 = 0LL;
    if ( v17 )
    {
      v41 = 0;
      v39 = 0LL;
      v26 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198)) == 0;
      lpVtbl = v17->lpVtbl;
      if ( v26 )
      {
        IsInputFormatSupported = lpVtbl->IsInputFormatSupported;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v39);
        if ( ((int (__fastcall *)(struct IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, struct IAudioMediaType **))IsInputFormatSupported)(
               v17,
               v37,
               ppIAudioMediaType,
               &v39) < 0 )
        {
          v29 = 7836LL;
LABEL_29:
          v15 = -2004287480;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v29,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x88890008LL);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
LABEL_30:
          v19 = (__int64 *)&v40;
          goto LABEL_15;
        }
        if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v39->lpVtbl->IsCompressedFormat)(v39, &v41) < 0 )
        {
          v29 = 7837LL;
          goto LABEL_29;
        }
        if ( v41 )
        {
          v29 = 7838LL;
          goto LABEL_29;
        }
      }
      else
      {
        v30 = lpVtbl->IsOutputFormatSupported;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v39);
        if ( ((int (__fastcall *)(struct IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, struct IAudioMediaType **))v30)(
               v17,
               v37,
               ppIAudioMediaType,
               &v39) < 0 )
        {
          v29 = 7843LL;
          goto LABEL_29;
        }
        if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v39->lpVtbl->IsCompressedFormat)(v39, &v41) < 0 )
        {
          v29 = 7845LL;
          goto LABEL_29;
        }
        if ( v41 )
        {
          v29 = 7846LL;
          goto LABEL_29;
        }
      }
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v40, v39);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
    }
    else
    {
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v40, ppIAudioMediaType);
    }
    v31 = v40;
    v32 = ValidateAPOInputFormat(v40);
    v15 = v32;
    if ( v32 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198))
        || (v35 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))v37->lpVtbl->GetAudioFormat)(v37),
            IsCompressedSpatialFormat(v35))
        || (v36 = ((__int64 (__fastcall *)(struct IAudioMediaType *))v31->lpVtbl->GetAudioFormat)(v31),
            *(_DWORD *)(v36 + 4) == *(_DWORD *)(((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4)
                                              + 4)) )
      {
        v40 = 0LL;
        *a5 = v31;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v37);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
        v15 = 0;
        goto LABEL_51;
      }
      v15 = -2004287480;
      v33 = 2290679816LL;
      v34 = 7863LL;
    }
    else
    {
      v33 = (unsigned int)v32;
      v34 = 7856LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v33);
    goto LABEL_30;
  }
  v43 = 0LL;
  EndpointEffect = EffectPack::GetGfx(this, a3, 0LL, &v43);
  v15 = EndpointEffect;
  if ( EndpointEffect >= 0 )
  {
    goto LABEL_9;
  }
  v16 = 7772LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)EndpointEffect);
LABEL_51:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
  return v15;
}

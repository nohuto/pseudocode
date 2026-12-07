/*
 * XREFs of ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?CacheDevicePipeFormat@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAUtWAVEFORMATEX@@@Z
 *     ?CacheMixFormat@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@_NPEBUtWAVEFORMATEX@@@Z
 *     ?CacheStreamGroupFormat@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAUtWAVEFORMATEX@@@Z
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ConfirmDeviceFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?DeriveOverridingMixFormatInternal@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAUIAudioMediaType@@@Z
 *     ?GetAPOSupportedProcessingModes@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@AEAVCAudioSignalProcessingModeArray@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetConnectorProcessingMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@I@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_017b023becfb43e32b686f5364653b92_::operator()
 *     CreateAudioMediaType
 *     wil::details::lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___::_lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___
 *     wil::details::lambda_call__lambda_e396111eb4c478e6ba8d1be5074c3579___::_lambda_call__lambda_e396111eb4c478e6ba8d1be5074c3579___
 *     wil::details::lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___::_lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall EffectPack::DeriveAndCacheMixFormatsForConnector(
        CEndpointCharacteristics **this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2)
{
  int CustomResourceManagerService; // eax
  int ConnectorFormatForProcessingMode; // ebx
  unsigned int v5; // esi
  unsigned int v6; // edi
  void *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  CEndpointCharacteristics *v11; // rbx
  const struct tWAVEFORMATEX *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  CEndpointCharacteristics *v16; // rbx
  struct tWAVEFORMATEX *v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rax
  WAVEFORMATEX *v20; // rcx
  int APOSupportedProcessingModes; // eax
  int v22; // eax
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v23; // ebx
  struct IAudioMediaType *v24; // rbx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v25; // edi
  int v26; // eax
  void *v27; // rbx
  CEndpointCharacteristics *v28; // rsi
  const struct tWAVEFORMATEX *v29; // r14
  _QWORD *v30; // rax
  __int64 v31; // rcx
  char v32; // bl
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v33; // edi
  struct IAudioMediaType *v34; // rbx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v35; // edi
  _WORD *v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  CEndpointCharacteristics *v42; // rbx
  struct tWAVEFORMATEX *v43; // rax
  int v44; // eax
  WAVEFORMATEX *v45; // rcx
  __int64 v46; // rdx
  __int64 (__fastcall *v47)(void *, CEndpointCharacteristics *, _QWORD, struct _GUID *, struct IAudioMediaType **, struct _GUID *, struct IAudioMediaType **, struct IAudioMediaType **); // r14
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v48; // edi
  CEndpointCharacteristics *v49; // rsi
  __int64 v50; // rdx
  CEndpointCharacteristics *v51; // rsi
  struct tWAVEFORMATEX *v52; // rbx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v53; // edi
  __int64 v54; // rdx
  __int64 v55; // r8
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v56; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A8h] BYREF
  struct IAudioMediaType *v58; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v59; // [rsp+78h] [rbp-90h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+88h] [rbp-80h] BYREF
  struct IAudioMediaType *v61; // [rsp+90h] [rbp-78h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+98h] [rbp-70h] BYREF
  struct IAudioMediaType *v63; // [rsp+A0h] [rbp-68h] BYREF
  struct IAudioMediaType *v64; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-58h] BYREF
  struct _GUID v66; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v67; // [rsp+C8h] [rbp-40h]
  struct IAudioMediaType *v68[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct _GUID v69; // [rsp+E8h] [rbp-20h] BYREF
  char v70; // [rsp+F8h] [rbp-10h]
  struct _GUID v71; // [rsp+108h] [rbp+0h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *v72; // [rsp+118h] [rbp+10h]
  char v73; // [rsp+120h] [rbp+18h]
  void *v74; // [rsp+128h] [rbp+20h] BYREF
  __int64 v75[2]; // [rsp+130h] [rbp+28h] BYREF
  _OWORD v76[2]; // [rsp+140h] [rbp+38h] BYREF
  char v77; // [rsp+160h] [rbp+58h]
  struct _GUID v78; // [rsp+168h] [rbp+60h] BYREF
  struct _GUID v79; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v56 = a2;
  v74 = 0LL;
  CustomResourceManagerService = CEndpointCharacteristics::TryGetCustomResourceManagerService(
                                   this[161],
                                   &GUID_655e6959_84d5_43a4_b383_39d8f3094d70,
                                   &v74);
  ConnectorFormatForProcessingMode = CustomResourceManagerService;
  if ( CustomResourceManagerService < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7930LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)CustomResourceManagerService);
    goto LABEL_45;
  }
  v75[0] = (__int64)this;
  v75[1] = (__int64)&v56;
  *(_QWORD *)&v79.Data1 = this;
  *(_QWORD *)v79.Data4 = &v56;
  v69 = v79;
  v70 = 1;
  EffectPack::GetDefaultConnectorProcessingModeConfiguration((EffectPack *)this, v56, 0LL, 0LL, &v79);
  v5 = *(_DWORD *)(EffectPack::GetSupportedConnectorModesInternal((unsigned __int64 *)this, v56, 0, 0) + 8);
  v58 = 0LL;
  v6 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      EffectPack::GetConnectorProcessingMode((EffectPack *)this, &v78, v56, v6);
      *(_QWORD *)&v66.Data1 = this;
      *(_QWORD *)v66.Data4 = &v78;
      *(_QWORD *)&v67 = &v56;
      v71 = v66;
      v72 = &v56;
      v73 = 1;
      pAudioFormat = 0LL;
      *(_QWORD *)&v66.Data1 = &pAudioFormat;
      *(_QWORD *)v66.Data4 = 0LL;
      LOBYTE(v67) = 1;
      v59 = v78;
      ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                           this,
                                           v56,
                                           &v59,
                                           (struct tWAVEFORMATEX **)v66.Data4);
      if ( (_BYTE)v67 )
      {
        v7 = **(void ***)&v66.Data1;
        **(_QWORD **)&v66.Data1 = *(_QWORD *)v66.Data4;
        if ( v7 )
        {
          CoTaskMemFree(v7);
        }
      }
      if ( ConnectorFormatForProcessingMode < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7997LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)ConnectorFormatForProcessingMode);
        goto LABEL_67;
      }
      ppIAudioMediaType = 0LL;
      v8 = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, &ppIAudioMediaType);
      ConnectorFormatForProcessingMode = v8;
      if ( v8 < 0 )
      {
        v46 = 8000LL;
        goto LABEL_64;
      }
      v8 = ValidateUncompressedWaveFormatEx(pAudioFormat);
      ConnectorFormatForProcessingMode = v8;
      if ( v8 < 0 )
      {
        break;
      }
      v59 = v78;
      v8 = EffectPack::ConfirmDeviceFormat((EffectPack *)this, pAudioFormat, &v59, v56, 0);
      ConnectorFormatForProcessingMode = v8;
      if ( v8 < 0 )
      {
        v46 = 8008LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v46,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_65;
      }
      v61 = 0LL;
      v59 = v78;
      v9 = EffectPack::DeriveDevicePipeFormatFromConnectorFormat((EffectPack *)this, &v59, v56, ppIAudioMediaType, &v61);
      ConnectorFormatForProcessingMode = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8015LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_60;
      }
      v63 = 0LL;
      v59 = v78;
      v10 = EffectPack::DeriveMixFormatFromDevicePipeFormat((EffectPack *)this, &v59, v56, v61, &v63, 0LL);
      ConnectorFormatForProcessingMode = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8022LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_58;
      }
      v65 = 0LL;
      if ( v74 )
      {
        v40 = *(_QWORD *)v74;
        v59 = v78;
        *(struct _GUID *)v68 = v78;
        v14 = (*(__int64 (__fastcall **)(void *, CEndpointCharacteristics *, _QWORD, struct IAudioMediaType **, struct IAudioMediaType **, struct _GUID *, __int64 *, struct IAudioMediaType **))(v40 + 32))(
                v74,
                this[161],
                (unsigned int)v56,
                v68,
                &v61,
                &v59,
                &v65,
                &v63);
        ConnectorFormatForProcessingMode = v14;
        if ( v14 < 0 )
        {
          v41 = 8030LL;
          goto LABEL_55;
        }
      }
      v11 = this[161];
      v12 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v63->lpVtbl->GetAudioFormat)(v63);
      v13 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&v79.Data1;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&v79.Data1 )
      {
        v13 = *(_QWORD *)v78.Data4 - *(_QWORD *)v79.Data4;
      }
      v59 = v78;
      v14 = CEndpointCharacteristics::CacheMixFormat(v11, v56, &v59, v13 == 0, v12);
      ConnectorFormatForProcessingMode = v14;
      if ( v14 < 0 )
      {
        v41 = 8034LL;
        goto LABEL_55;
      }
      v59 = v78;
      EffectPack::DeriveOverridingMixFormatInternal(this, v56, &v59, v63);
      v59 = v78;
      if ( EffectPack::CanProcessingModeBeParameterized((EffectPack *)this, &v59, v56) )
      {
        goto LABEL_21;
      }
      v15 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
      {
        v15 = *(_QWORD *)v78.Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
      }
      if ( !v15 && (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)this, v56, 0) || v65 )
      {
LABEL_21:
        v16 = this[161];
        v17 = (struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v61->lpVtbl->GetAudioFormat)(v61);
        v59 = v78;
        v14 = CEndpointCharacteristics::CacheDevicePipeFormat(v16, v56, &v59, v17);
        ConnectorFormatForProcessingMode = v14;
        if ( v14 < 0 )
        {
          v41 = 8046LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v41,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v65);
LABEL_58:
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v63);
LABEL_60:
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v61);
LABEL_65:
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
LABEL_67:
          wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pAudioFormat);
LABEL_68:
          wil::details::lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___::_lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___((__int64)&v71);
          goto LABEL_71;
        }
        v18 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
        if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
        {
          v18 = *(_QWORD *)v78.Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        }
        if ( !v18 )
        {
          wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v58, (__int64)v61);
        }
        if ( v65 )
        {
          v42 = this[161];
          v43 = (struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 40LL))(v65);
          v59 = v78;
          v44 = CEndpointCharacteristics::CacheStreamGroupFormat(v42, v56, &v59, v43);
          ConnectorFormatForProcessingMode = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              8060LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v44);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v65);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v63);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v61);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
            v45 = pAudioFormat;
            pAudioFormat = 0LL;
            if ( v45 )
            {
              CoTaskMemFree(v45);
            }
            goto LABEL_68;
          }
        }
      }
      v19 = (_WORD *)((__int64 (__fastcall *)(struct IAudioMediaType *))v63->lpVtbl->GetAudioFormat)(v63);
      v59 = v78;
      *(struct _GUID *)v68 = v78;
      lambda_017b023becfb43e32b686f5364653b92_::operator()(v75, (__int64)v68, (__int64)&v59, v19);
      v73 = 0;
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v65);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v63);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v61);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
      v20 = pAudioFormat;
      pAudioFormat = 0LL;
      if ( v20 )
      {
        CoTaskMemFree(v20);
      }
      wil::details::lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___::_lambda_call__lambda_eb3f9c504ff0ac2ad0601d3a47ec8b04___((__int64)&v71);
      if ( ++v6 >= v5 )
      {
        goto LABEL_30;
      }
    }
    v46 = 8002LL;
    goto LABEL_64;
  }
LABEL_30:
  if ( !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)this, v56, 0) )
  {
LABEL_44:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v58);
    ConnectorFormatForProcessingMode = 0;
    goto LABEL_45;
  }
  if ( !v58 )
  {
    ConnectorFormatForProcessingMode = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8072LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_71;
  }
  *(_QWORD *)&v59.Data1 = 0LL;
  *(_QWORD *)v59.Data4 = 0LL;
  APOSupportedProcessingModes = EffectPack::GetAPOSupportedProcessingModes((__int64)this, v56, 0, (__int64)&v59);
  ConnectorFormatForProcessingMode = APOSupportedProcessingModes;
  if ( APOSupportedProcessingModes < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8075LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)APOSupportedProcessingModes);
    goto LABEL_70;
  }
  v22 = 0;
  LODWORD(v57) = 0;
  if ( *(int *)v59.Data4 <= 0 )
  {
LABEL_43:
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v59);
    goto LABEL_44;
  }
  while ( 1 )
  {
    v23 = v56;
    v71 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v22);
    if ( (unsigned int)EffectPack::IsConnectorModeSupported((__int64 *)this, v23, 0, &v71) )
    {
      goto LABEL_42;
    }
    *(_QWORD *)&v66.Data1 = this;
    *(_QWORD *)v66.Data4 = &v59;
    *(_QWORD *)&v67 = &v57;
    *((_QWORD *)&v67 + 1) = &v56;
    v76[0] = v66;
    v76[1] = v67;
    v77 = 1;
    v68[0] = 0LL;
    v64 = 0LL;
    v24 = v58;
    v25 = v56;
    v71 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v57);
    v26 = EffectPack::DeriveMixFormatFromDevicePipeFormat((EffectPack *)this, &v71, v25, v24, &v64, v68);
    ConnectorFormatForProcessingMode = v26;
    if ( v26 < 0 )
    {
      break;
    }
    v27 = v74;
    if ( v74 )
    {
      v47 = *(__int64 (__fastcall **)(void *, CEndpointCharacteristics *, _QWORD, struct _GUID *, struct IAudioMediaType **, struct _GUID *, struct IAudioMediaType **, struct IAudioMediaType **))(*(_QWORD *)v74 + 32LL);
      v48 = v56;
      v49 = this[161];
      v71 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                               (__int64)&v59,
                               v57);
      v66 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      v26 = v47(v27, v49, (unsigned int)v48, &v66, &v58, &v71, v68, &v64);
      ConnectorFormatForProcessingMode = v26;
      if ( v26 < 0 )
      {
        v50 = 8119LL;
        goto LABEL_79;
      }
    }
    v28 = this[161];
    v29 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v64->lpVtbl->GetAudioFormat)(v64);
    v30 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v57);
    v31 = *v30 - *(_QWORD *)&v79.Data1;
    if ( *v30 == *(_QWORD *)&v79.Data1 )
    {
      v31 = v30[1] - *(_QWORD *)v79.Data4;
    }
    v32 = v31 == 0;
    v33 = v56;
    v66 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v57);
    v26 = CEndpointCharacteristics::CacheMixFormat(v28, v33, &v66, v32, v29);
    ConnectorFormatForProcessingMode = v26;
    if ( v26 < 0 )
    {
      v50 = 8125LL;
      goto LABEL_79;
    }
    v34 = v64;
    v35 = v56;
    v66 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v57);
    EffectPack::DeriveOverridingMixFormatInternal(this, v35, &v66, v34);
    if ( v68[0] )
    {
      v51 = this[161];
      v52 = (struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v68[0]->lpVtbl->GetAudioFormat)(v68[0]);
      v53 = v56;
      v66 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                               (__int64)&v59,
                               v57);
      v26 = CEndpointCharacteristics::CacheStreamGroupFormat(v51, v53, &v66, v52);
      ConnectorFormatForProcessingMode = v26;
      if ( v26 < 0 )
      {
        v50 = 8135LL;
        goto LABEL_79;
      }
    }
    v36 = (_WORD *)((__int64 (__fastcall *)(struct IAudioMediaType *))v64->lpVtbl->GetAudioFormat)(v64);
    v66 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    v71 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v59, v57);
    lambda_017b023becfb43e32b686f5364653b92_::operator()(v75, (__int64)&v71, (__int64)&v66, v36);
    v77 = 0;
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v64);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v68);
    wil::details::lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___::_lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___(
      (__int64)v76,
      v37,
      v38);
LABEL_42:
    v22 = v57 + 1;
    LODWORD(v57) = v22;
    if ( v22 >= *(int *)v59.Data4 )
    {
      goto LABEL_43;
    }
  }
  v50 = 8112LL;
LABEL_79:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v50,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v26);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v64);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v68);
  wil::details::lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___::_lambda_call__lambda_d0bbc5df9903ce20d8cc22f10d54c074___(
    (__int64)v76,
    v54,
    v55);
LABEL_70:
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v59);
LABEL_71:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v58);
  wil::details::lambda_call__lambda_e396111eb4c478e6ba8d1be5074c3579___::_lambda_call__lambda_e396111eb4c478e6ba8d1be5074c3579___((__int64)&v69);
LABEL_45:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v74);
  return (unsigned int)ConnectorFormatForProcessingMode;
}

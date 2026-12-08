/*
 * XREFs of ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComQIPtr@UIApoAcousticEchoCancellation@@$1?_GUID_25385759_3236_4101_a943_25693dfb5d2d@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$CComQIPtr@UIAPOPreferredFormatSupport@@$1?_GUID_45ebff37_f274_4272_9d0d_2c48cea9b7c7@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$CComQIPtr@UIAudioProcessingObjectInternal@@$1?_GUID_69e1f79f_6eae_4517_be9f_13aa90e30014@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$CComQIPtr@UIAudioSystemEffectsCustomFormats@@$1?_GUID_b1176e34_bb7f_4f05_bebd_1b18a534e097@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIAdaptiveSpatialAudioRenderer@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??8?$CComPtrBase@UIAudioProcessingObject@@@ATL@@QEBA_NPEAUIAudioProcessingObject@@@Z
 *     ??I?$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIServiceProvider@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?RegisterAPONotifications@CAPOWrapperSrv@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     wil::details::lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___::_lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperSrv::InitializeAPORemote(
        CAPOWrapperSrv *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        BOOL a5,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6,
        int a7,
        struct __MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002 *a8)
{
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // r14
  IUnknown *v14; // rdx
  HRESULT Instance; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, _QWORD, __int64 *); // rbx
  __int64 *v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  void (__fastcall ***v27)(_QWORD, GUID *, struct _GUID **); // rcx
  struct _GUID *v28; // rax
  struct _GUID *v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v32; // [rsp+40h] [rbp-C0h] BYREF
  struct IMMDevice *v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-70h] BYREF
  int v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A4h] [rbp-5Ch]
  __int128 v42; // [rsp+A8h] [rbp-58h]
  void *pReserved; // [rsp+B8h] [rbp-48h]
  IMMDeviceCollection *v44; // [rsp+C0h] [rbp-40h]
  APOInitSystemEffects2 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v46; // [rsp+130h] [rbp+30h] BYREF
  int v47; // [rsp+140h] [rbp+40h]
  IPropertyStore *pAPOEndpointProperties; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h]
  IMMDeviceCollection *pDeviceCollection; // [rsp+158h] [rbp+58h]
  UINT nSoftwareIoDeviceInCollection; // [rsp+160h] [rbp+60h]
  UINT nSoftwareIoConnectorIndex; // [rsp+164h] [rbp+64h]
  GUID AudioProcessingMode; // [rsp+168h] [rbp+68h]
  BOOL InitializeForDiscoveryOnly; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v30 = a3;
  if ( a2 )
  {
    v13 = (_QWORD *)((char *)this + 96);
    if ( ATL::CComPtrBase<IAudioProcessingObject>::operator==((_QWORD *)this + 12, 0LL) )
    {
      v11 = -2147024882;
      v12 = 156LL;
      goto LABEL_3;
    }
    v38 = 0LL;
    *(_OWORD *)a8 = 0LL;
    *((_QWORD *)a8 + 2) = v38;
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 v14,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 ppv);
    v11 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)Instance);
LABEL_47:
      ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>((__int64 *)ppv);
      return v11;
    }
    v33 = 0LL;
    v16 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, struct IMMDevice **))(*(_QWORD *)ppv[0] + 40LL))(
            ppv[0],
            a2,
            &v33);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        164LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)v16);
LABEL_10:
      ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>((__int64 *)&v33);
      goto LABEL_47;
    }
    v34 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v13)(
           *v13,
           &GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17,
           &v31) < 0 )
    {
      v17 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **))*v13)(
              *v13,
              &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
              &v32);
      v11 = v17;
      if ( v17 < 0 )
      {
        if ( a7 == 1 )
        {
          v18 = 181LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
            (const char *)(unsigned int)v17);
LABEL_16:
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>(&v31);
          ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>((__int64 *)&v32);
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>(&v34);
          goto LABEL_10;
        }
        if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v13)(
               *v13,
               &GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b,
               &v34) < 0 )
        {
LABEL_46:
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>(&v31);
          ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>((__int64 *)&v32);
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>(&v34);
          ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>((__int64 *)&v33);
          v11 = 0;
          goto LABEL_47;
        }
      }
    }
    memset_0(&v45, 0, sizeof(v45));
    v37 = *a4;
    v17 = FillAPOInitSystemEffectsStructure(v33, v30, &v37, a5, a6, &v45);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 191LL;
      goto LABEL_15;
    }
    *(_QWORD *)&v37.Data1 = &v45;
    v37.Data4[0] = 1;
    if ( v31 )
    {
      memset_0((char *)&v46 + 4, 0, 0x4CuLL);
      v46 = *(_OWORD *)&v45.APOInit.cbSize;
      v47 = *(_DWORD *)&v45.APOInit.clsid.Data4[4];
      LODWORD(v46) = 80;
      pAPOEndpointProperties = v45.pAPOEndpointProperties;
      pDeviceCollection = v45.pDeviceCollection;
      nSoftwareIoDeviceInCollection = v45.nSoftwareIoDeviceInCollection;
      nSoftwareIoConnectorIndex = v45.nSoftwareIoConnectorIndex;
      AudioProcessingMode = v45.AudioProcessingMode;
      InitializeForDiscoveryOnly = v45.InitializeForDiscoveryOnly;
      v35 = 0LL;
      v19 = *((_QWORD *)this + 11);
      v20 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 56LL);
      v21 = wil::com_ptr_t<IServiceProvider,wil::err_returncode_policy>::operator&(&v35);
      v22 = v20(v19, *v13, v21);
      v11 = v22;
      if ( v22 < 0 )
      {
        v23 = 212LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
          (const char *)(unsigned int)v22);
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v35);
LABEL_24:
        wil::details::lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___::_lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___(&v37);
        goto LABEL_16;
      }
      v49 = v35;
      v22 = (*(__int64 (__fastcall **)(char *, __int64, __int128 *))(*((_QWORD *)this + 1) + 48LL))(
              (char *)this + 8,
              80LL,
              &v46);
      v11 = v22;
      if ( v22 < 0 )
      {
        v23 = 215LL;
        goto LABEL_23;
      }
      if ( a5 )
      {
        CAPOWrapperSrv::RegisterAPONotifications(this);
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v35);
      goto LABEL_30;
    }
    if ( v32 )
    {
      v24 = (*(__int64 (__fastcall **)(char *, __int64, APOInitSystemEffects2 *))(*((_QWORD *)this + 1) + 48LL))(
              (char *)this + 8,
              88LL,
              &v45);
      v11 = v24;
      if ( v24 < 0 )
      {
        v25 = 226LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
          (const char *)(unsigned int)v24);
        goto LABEL_24;
      }
    }
    else if ( v34 )
    {
      v41 = 0;
      v39 = *(_OWORD *)&v45.APOInit.cbSize;
      v40 = *(_DWORD *)&v45.APOInit.clsid.Data4[4];
      LODWORD(v39) = 56;
      v42 = *(_OWORD *)&v45.pAPOEndpointProperties;
      pReserved = v45.pReserved;
      v44 = v45.pDeviceCollection;
      v24 = (*(__int64 (__fastcall **)(char *, __int64, __int128 *))(*((_QWORD *)this + 1) + 48LL))(
              (char *)this + 8,
              56LL,
              &v39);
      v11 = v24;
      if ( v24 < 0 )
      {
        v25 = 239LL;
        goto LABEL_37;
      }
    }
LABEL_30:
    if ( a7 )
    {
      if ( v31 )
      {
        v26 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v13)(
                *v13,
                &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
                (char *)this + 104);
        if ( v26 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            246LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
            (const char *)(unsigned int)v26);
        }
      }
      else if ( *((struct IUnknown **)this + 13) != v32 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 13, v32);
      }
    }
    v27 = (void (__fastcall ***)(_QWORD, GUID *, struct _GUID **))*v13;
    v28 = 0LL;
    v30 = 0LL;
    if ( v27 )
    {
      (**v27)(v27, &GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768, &v30);
      v28 = v30;
    }
    *(_DWORD *)a8 = v28 != 0LL;
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v30);
    ATL::CComQIPtr<IApoAcousticEchoCancellation,&__s_GUID const _GUID_25385759_3236_4101_a943_25693dfb5d2d>::CComQIPtr<IApoAcousticEchoCancellation,&__s_GUID const _GUID_25385759_3236_4101_a943_25693dfb5d2d>(
      &v30,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v13);
    *((_DWORD *)a8 + 1) = v30 != 0LL;
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v30);
    ATL::CComQIPtr<IAudioProcessingObjectInternal,&__s_GUID const _GUID_69e1f79f_6eae_4517_be9f_13aa90e30014>::CComQIPtr<IAudioProcessingObjectInternal,&__s_GUID const _GUID_69e1f79f_6eae_4517_be9f_13aa90e30014>(
      &v30,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v13);
    *((_DWORD *)a8 + 2) = v30 != 0LL;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v30);
    ATL::CComQIPtr<IAudioSystemEffectsCustomFormats,&__s_GUID const _GUID_b1176e34_bb7f_4f05_bebd_1b18a534e097>::CComQIPtr<IAudioSystemEffectsCustomFormats,&__s_GUID const _GUID_b1176e34_bb7f_4f05_bebd_1b18a534e097>(
      &v30,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v13);
    *((_DWORD *)a8 + 3) = v30 != 0LL;
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v30);
    ATL::CComQIPtr<IAPOPreferredFormatSupport,&__s_GUID const _GUID_45ebff37_f274_4272_9d0d_2c48cea9b7c7>::CComQIPtr<IAPOPreferredFormatSupport,&__s_GUID const _GUID_45ebff37_f274_4272_9d0d_2c48cea9b7c7>(
      &v30,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v13);
    *((_DWORD *)a8 + 4) = v30 != 0LL;
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v30);
    *((_DWORD *)a8 + 5) = v31 != 0;
    wil::details::lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___::_lambda_call__lambda_9ea61389800d10a92a31feda1ef8f987___(&v37);
    goto LABEL_46;
  }
  v11 = -2147024809;
  v12 = 155LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)v11);
  return v11;
}

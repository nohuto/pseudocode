/*
 * XREFs of ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 * Callers:
 *     ?FillAuxiliaryInputInitStruct@@YAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@AEAUAPOInitSystemEffects2@@@Z
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     wil::details::lambda_call__lambda_73a6e9412481f01b3e444fe2dae673a8___::_lambda_call__lambda_73a6e9412481f01b3e444fe2dae673a8___
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall FillAPOInitSystemEffectsStructure(
        struct IMMDevice *a1,
        struct _GUID *a2,
        struct _GUID *a3,
        BOOL a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        struct APOInitSystemEffects2 *a6)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v11; // eax
  HRESULT v12; // ebx
  struct IMMDeviceVtbl *v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  bool v18; // bl
  const PROPERTYKEY *v19; // rax
  unsigned int v20; // r14d
  LPVOID *p_pv; // rcx
  struct KSDATAFORMAT_WAVEFORMATEX *v22; // rdx
  void *v23; // rax
  struct IMMDeviceVtbl *v24; // rax
  int v25; // eax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, LPVOID, _QWORD, __int64, int *, IMMDeviceCollection **, UINT *, UINT *); // rsi
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rcx
  IPropertyStore *v31; // rax
  IPropertyStore *v32; // rax
  IMMDeviceCollection *v33; // rax
  __int64 v35; // r9
  __int64 v36; // rdx
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v38; // eax
  __int64 v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  struct tWAVEFORMATEX *v42; // rcx
  struct tWAVEFORMATEX *v43; // rcx
  void *v44; // rcx
  int *ppv; // [rsp+28h] [rbp-E0h]
  __int64 *v46; // [rsp+58h] [rbp-B0h] BYREF
  IPropertyStore *v47; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  IMMDeviceCollection *v49; // [rsp+70h] [rbp-98h] BYREF
  struct tWAVEFORMATEX *Src; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v51; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v52; // [rsp+88h] [rbp-80h] BYREF
  IPropertyStore *v53; // [rsp+90h] [rbp-78h] BYREF
  void **p_Src; // [rsp+98h] [rbp-70h]
  struct KSDATAFORMAT_WAVEFORMATEX *v55; // [rsp+A0h] [rbp-68h] BYREF
  char v56; // [rsp+A8h] [rbp-60h]
  UINT v57; // [rsp+B0h] [rbp-58h] BYREF
  UINT v58; // [rsp+B4h] [rbp-54h] BYREF
  int v59[2]; // [rsp+B8h] [rbp-50h] BYREF
  PROPVARIANT *p_pvar; // [rsp+C0h] [rbp-48h] BYREF
  char v61; // [rsp+C8h] [rbp-40h]
  PROPVARIANT v62; // [rsp+D0h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-20h] BYREF
  GUID fmtid; // [rsp+100h] [rbp-8h] BYREF
  DWORD pid; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  memset_0(a6, 0, sizeof(struct APOInitSystemEffects2));
  lpVtbl = a1->lpVtbl;
  v53 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, IPropertyStore **))lpVtbl->OpenPropertyStore)(
          a1,
          0LL,
          &v53);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_29;
  }
  v13 = a1->lpVtbl;
  v46 = 0LL;
  v14 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 **))v13->QueryInterface)(
          a1,
          &GUID_67c5fc9c_29e1_4154_8307_84ed8edb5a21,
          &v46);
  v12 = v14;
  if ( v14 < 0 )
  {
    v35 = (unsigned int)v14;
    v36 = 49LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)v35);
LABEL_36:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v46);
    goto LABEL_29;
  }
  if ( !v46 )
  {
    v12 = -2147418113;
    v35 = 2147549183LL;
    v36 = 50LL;
    goto LABEL_33;
  }
  v47 = 0LL;
  v15 = *v46;
  v47 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IPropertyStore **))(v15 + 40))(v46, 0LL, &v47);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v16);
LABEL_35:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
    goto LABEL_36;
  }
  memset(&pvar, 0, sizeof(pvar));
  p_pvar = &pvar;
  v61 = 1;
  v17 = ((__int64 (__fastcall *)(IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
          v53,
          &DEVPKEY_AudioEndpointPlugin_FactoryCLSID,
          &pvar);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v17);
    PropVariantClear(&pvar);
    goto LABEL_35;
  }
  v18 = pvar.vt == 72;
  PropVariantClear(&pvar);
  v49 = 0LL;
  v57 = 0;
  v58 = 0;
  v19 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
  v20 = 3;
  if ( a5 != eKeywordDetectorConnector )
  {
    v19 = &PKEY_AudioEngine_DeviceFormat;
  }
  fmtid = v19->fmtid;
  pid = v19->pid;
  if ( (*(unsigned int (__fastcall **)(__int64 *))(*v46 + 48))(v46) || v18 )
  {
    goto LABEL_28;
  }
  memset(&v62, 0, sizeof(v62));
  p_pvar = &v62;
  v61 = 1;
  pv = 0LL;
  if ( a5 != eKeywordDetectorConnector )
  {
    v20 = 0;
  }
  if ( ((int (__fastcall *)(IPropertyStore *, GUID *, PROPVARIANT *))v53->lpVtbl->GetValue)(v53, &fmtid, &v62) < 0
    || v62.vt != 65 )
  {
    v52 = 0LL;
    v12 = CoCreateInstance(
            &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
            0LL,
            0x17u,
            &GUID_4495581a_01b9_4a8f_b05c_741a6c983d28,
            &v52);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_46;
    }
    v51 = 0LL;
    GetId = a1->lpVtbl->GetId;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v51,
      0LL);
    v38 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))GetId)(a1, &v51);
    v12 = v38;
    if ( v38 >= 0 )
    {
      Src = 0LL;
      v39 = *(_QWORD *)v52;
      p_Src = (void **)&Src;
      v55 = 0LL;
      v56 = 1;
      v12 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD, struct KSDATAFORMAT_WAVEFORMATEX **))(v39 + 296))(
              v52,
              v51,
              v20,
              0LL,
              &v55);
      if ( v56 )
      {
        v40 = *p_Src;
        *p_Src = v55;
        if ( v40 )
        {
          CoTaskMemFree(v40);
        }
      }
      if ( v12 >= 0 )
      {
        p_Src = &pv;
        v55 = 0LL;
        v56 = 1;
        v12 = CreateKSFormatFromWFXFormat(Src, &v55);
        if ( v56 )
        {
          v41 = *p_Src;
          *p_Src = v55;
          if ( v41 )
          {
            CoTaskMemFree(v41);
          }
        }
        if ( v12 >= 0 )
        {
          v43 = Src;
          Src = 0LL;
          if ( v43 )
          {
            CoTaskMemFree(v43);
          }
          if ( v51 )
          {
            CoTaskMemFree(v51);
          }
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v52);
          goto LABEL_21;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          107LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
          (const char *)(unsigned int)v12);
        v42 = Src;
        Src = 0LL;
        if ( v42 )
        {
          CoTaskMemFree(v42);
        }
        if ( v51 )
        {
          CoTaskMemFree(v51);
        }
LABEL_46:
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v52);
        goto LABEL_41;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v12);
      wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&Src);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        101LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v38);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
    goto LABEL_46;
  }
  p_pv = &pv;
  p_Src = &pv;
  v22 = 0LL;
  v55 = 0LL;
  v56 = 1;
  if ( v62.ulVal < 0x12uLL || v62.ulVal < (unsigned __int64)*((unsigned __int16 *)v62.bstrblobVal.pData + 8) + 18 )
  {
    v12 = -2147024809;
  }
  else
  {
    v12 = CreateKSFormatFromWFXFormat((const struct tWAVEFORMATEX *)v62.bstrblobVal.pData, &v55);
    if ( !v56 )
    {
      goto LABEL_20;
    }
    v22 = v55;
    p_pv = p_Src;
  }
  v23 = *p_pv;
  *p_pv = v22;
  if ( v23 )
  {
    CoTaskMemFree(v23);
  }
LABEL_20:
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v12);
LABEL_41:
    wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    wil::details::lambda_call__lambda_73a6e9412481f01b3e444fe2dae673a8___::_lambda_call__lambda_73a6e9412481f01b3e444fe2dae673a8___((__int64)&p_pvar);
LABEL_43:
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v49);
    goto LABEL_35;
  }
LABEL_21:
  v24 = a1->lpVtbl;
  *(_QWORD *)v59 = 0LL;
  ppv = v59;
  v25 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))v24->Activate)(
          a1,
          &GUID_8bfd01ba_edf5_11e4_90ec_1681e6b88ec1,
          23LL);
  v12 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      112LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v25);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)v59);
    goto LABEL_41;
  }
  v26 = *(_QWORD *)v59;
  v27 = *(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, int *, IMMDeviceCollection **, UINT *, UINT *))(**(_QWORD **)v59 + 104LL);
  v28 = (__int64)v49;
  v49 = 0LL;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 16LL))(v28, 0LL);
  }
  LODWORD(ppv) = v20;
  v29 = v27(v26, pv, *(unsigned int *)pv, 1LL, ppv, &v49, &v57, &v58);
  v12 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
      (const char *)(unsigned int)v29);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)v59);
    v44 = pv;
    pv = 0LL;
    if ( v44 )
    {
      CoTaskMemFree(v44);
    }
    PropVariantClear(&v62);
    goto LABEL_43;
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)v59);
  v30 = pv;
  pv = 0LL;
  if ( v30 )
  {
    CoTaskMemFree(v30);
  }
  PropVariantClear(&v62);
LABEL_28:
  a6->APOInit.cbSize = 88;
  a6->APOInit.clsid = *a2;
  v31 = v53;
  v53 = 0LL;
  a6->pAPOEndpointProperties = v31;
  v32 = v47;
  v47 = 0LL;
  a6->pAPOSystemEffectsProperties = v32;
  a6->pReserved = 0LL;
  v33 = v49;
  v49 = 0LL;
  a6->pDeviceCollection = v33;
  a6->nSoftwareIoDeviceInCollection = v57;
  a6->nSoftwareIoConnectorIndex = v58;
  a6->AudioProcessingMode = *a3;
  a6->InitializeForDiscoveryOnly = a4;
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v49);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v46);
  v12 = 0;
LABEL_29:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
  return (unsigned int)v12;
}

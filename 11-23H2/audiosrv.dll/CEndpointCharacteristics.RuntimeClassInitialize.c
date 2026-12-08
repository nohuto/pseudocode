/*
 * XREFs of ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCEndpointCharacteristics@@V1@AEAPEBGAEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointCharacteristics@@AEAPEBGAEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??$emplace_back@AEAV?$shared_ptr@VEffectPack@@@std@@@?$vector@V?$shared_ptr@VEffectPack@@@std@@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VEffectPack@@@1@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCHybridPropertyStore@@UIPropertyStore@@AEAPEAUIMMDevice@@AEAIAEAPEBU_tagpropertykey@@@Details@WRL@Microsoft@@YAJPEAPEAUIPropertyStore@@AEAPEAUIMMDevice@@AEAIAEAPEBU_tagpropertykey@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?AposRegisteredAsSfxMfxEfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?DiscoverConnectorCapabilities@CEndpointCharacteristics@@AEAAJXZ
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?ForEachEffectPackConfiguration@EffectPackConfigurationManager@@QEAAJ$$QEAV?$function@$$A6AJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z@std@@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CEndpointCharacteristics::RuntimeClassInitialize(
        CEndpointCharacteristics *this,
        const unsigned __int16 *a2,
        const struct _tlgProvider_t *a3,
        struct IEndpointResourceManagerProvider *a4)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  struct IMMDevice **v7; // r13
  __int64 v8; // rcx
  int v9; // edi
  struct IMMDevice *v10; // rsi
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rdi
  int ClassFromEndpointId; // eax
  __int64 *v13; // rsi
  const char *v14; // r9
  void *v15; // rcx
  HRESULT v16; // eax
  int v17; // eax
  struct IPropertyStore **v18; // r12
  int v19; // eax
  int v20; // eax
  int DriverEffectPackInstance; // eax
  __int64 (__fastcall *v22)(struct IEndpointResourceManagerProvider *, CEndpointCharacteristics *, GUID *, char *); // r15
  __int64 v23; // rcx
  __int64 v24; // rcx
  BOOL v25; // eax
  bool v26; // al
  LONG lVal; // eax
  bool v28; // zf
  EffectPackConfiguration *v29; // rcx
  int v30; // eax
  _QWORD *v31; // rdx
  int v32; // eax
  int DeviceFormat; // eax
  char v34; // di
  void *v35; // rcx
  int v36; // eax
  int v37; // eax
  void *v38; // rcx
  void *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  PROPVARIANT pvar; // [rsp+30h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-81h] BYREF
  __int64 v46; // [rsp+50h] [rbp-79h] BYREF
  PROPVARIANT v47; // [rsp+58h] [rbp-71h] BYREF
  int v48; // [rsp+70h] [rbp-59h] BYREF
  __int64 v49; // [rsp+78h] [rbp-51h] BYREF
  struct IEndpointResourceManagerProvider *v50; // [rsp+80h] [rbp-49h]
  const struct _tagpropertykey *v51; // [rsp+88h] [rbp-41h] BYREF
  struct IMMDevice *v52; // [rsp+90h] [rbp-39h] BYREF
  const struct _tlgProvider_t *v53; // [rsp+98h] [rbp-31h]
  _QWORD v54[7]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD *v55; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v50 = a4;
  v53 = a3;
  *((_QWORD *)this + 1036) = a3;
  GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
  v7 = (struct IMMDevice **)((char *)this + 40);
  v8 = *((_QWORD *)this + 5);
  *v7 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, const unsigned __int16 *, struct IMMDevice **))GetDevice)(
         g_DeviceEnumerator,
         a2,
         v7);
  if ( v9 < 0 )
  {
    v41 = 211LL;
    goto LABEL_86;
  }
  v10 = *v7;
  GetId = (*v7)->lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 6,
    0LL);
  v9 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))GetId)(v10, (char *)this + 48);
  if ( v9 < 0 )
  {
    v41 = 214LL;
    goto LABEL_86;
  }
  ClassFromEndpointId = GetClassFromEndpointId((__int64)a2);
  *((_DWORD *)this + 16) = ClassFromEndpointId;
  v13 = (__int64 *)((char *)this + 72);
  if ( ClassFromEndpointId )
  {
    v52 = *v7;
    v51 = (const struct _tagpropertykey *)&unk_1801CEB20;
    LODWORD(pv) = 1;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CHybridPropertyStore,IPropertyStore,IMMDevice * &,unsigned int &,_tagpropertykey const * &>(
           (_QWORD *)this + 9,
           &v52,
           (unsigned int *)&pv,
           &v51);
    if ( v9 >= 0 )
    {
      goto LABEL_7;
    }
    v41 = 229LL;
LABEL_86:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64, char *))(*v7)->lpVtbl->OpenPropertyStore)(
         *v7,
         2LL,
         (char *)this + 72);
  if ( v9 < 0 )
  {
    v41 = 225LL;
    goto LABEL_86;
  }
LABEL_7:
  memset(&v47, 0, sizeof(v47));
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_Endpoint_CustomResourceManager,
         &v47) >= 0
    && v47.vt == 72
    && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_Endpoint_CustomResourceManagerContext,
         &pvar) >= 0
    && pvar.vt == 72 )
  {
    *(_OWORD *)((char *)this + 8252) = *(_OWORD *)v47.hVal.QuadPart;
    *(_OWORD *)((char *)this + 8268) = *(_OWORD *)pvar.hVal.QuadPart;
  }
  PropVariantClear(&pvar);
  PropVariantClear(&v47);
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_AudioEndpoint_HasNonInboxInf,
         &pvar) >= 0
    && pvar.vt == 11 )
  {
    *((_DWORD *)this + 102) = pvar.iVal == 0xFFFF;
  }
  PropVariantClear(&pvar);
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_Endpoint_IsSideband,
         &pvar) >= 0
    && pvar.vt == 11 )
  {
    *((_DWORD *)this + 103) = pvar.iVal == 0xFFFF;
  }
  PropVariantClear(&pvar);
  memset(&v47, 0, sizeof(v47));
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_Device_EnumeratorName,
         &v47) >= 0
    && v47.vt == 31 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (struct _tagpropertykey *)&pv,
      v47.pszVal,
      0xFFFFFFFFFFFFFFFFuLL,
      v14);
    if ( (LPVOID *)((char *)this + 384) == &pv )
    {
      v15 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 48,
        pv);
      v15 = 0LL;
    }
    if ( v15 )
    {
      CoTaskMemFree(v15);
    }
    if ( !*((_QWORD *)this + 48) )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        274LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x8007000ELL);
LABEL_97:
      PropVariantClear(&v47);
      return (unsigned int)v9;
    }
  }
  PropVariantClear(&v47);
  memset(&v47, 0, sizeof(v47));
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_AudioEndpoint_JackSubType,
         &v47) >= 0
    && v47.vt == 31 )
  {
    v16 = CLSIDFromString(v47.bstrVal, (LPCLSID)((char *)this + 392));
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_97;
    }
  }
  PropVariantClear(&v47);
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
         *v13,
         &PKEY_Endpoint_IsEnumerable,
         &pvar) >= 0
    && pvar.vt == 11
    && !pvar.iVal )
  {
    *((_BYTE *)this + 8236) = 0;
  }
  PropVariantClear(&pvar);
  v49 = 0LL;
  v17 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
          *v7,
          &GUID_67c5fc9c_29e1_4154_8307_84ed8edb5a21,
          &v49);
  v9 = v17;
  if ( v17 >= 0 )
  {
    v18 = (struct IPropertyStore **)((char *)this + 80);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v49 + 40LL))(v49, 0LL, (char *)this + 80);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        302LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v19);
    }
    if ( *v18 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v49 + 40LL))(v49, 2LL, (char *)this + 88);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          305LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v20);
      }
    }
    v46 = 0LL;
    DriverEffectPackInstance = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                                 *v7,
                                 &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
                                 &v46);
    v9 = DriverEffectPackInstance;
    if ( DriverEffectPackInstance < 0 )
    {
      v42 = 309LL;
    }
    else
    {
      DriverEffectPackInstance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v46 + 24LL))(v46, &v48);
      v9 = DriverEffectPackInstance;
      if ( DriverEffectPackInstance < 0 )
      {
        v42 = 312LL;
      }
      else
      {
        *((_DWORD *)this + 53) = v48 != 0;
        v22 = *(__int64 (__fastcall **)(struct IEndpointResourceManagerProvider *, CEndpointCharacteristics *, GUID *, char *))(*(_QWORD *)v50 + 24LL);
        v23 = *((_QWORD *)this + 7);
        *((_QWORD *)this + 7) = 0LL;
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        DriverEffectPackInstance = v22(v50, this, &GUID_00000000_0000_0000_c000_000000000046, (char *)this + 56);
        v9 = DriverEffectPackInstance;
        if ( DriverEffectPackInstance < 0 )
        {
          v42 = 316LL;
        }
        else
        {
          DriverEffectPackInstance = EffectPack::CreateDriverEffectPackInstance(
                                       *v13,
                                       *v18,
                                       (__int64)this,
                                       *((_QWORD *)this + 1036),
                                       (_QWORD *)this + 46);
          v9 = DriverEffectPackInstance;
          if ( DriverEffectPackInstance >= 0 )
          {
            v24 = *v13;
            *((_QWORD *)this + 57) = this;
            *((_QWORD *)this + 58) = v53;
            *((_QWORD *)this + 59) = v24;
            memset(&pvar, 0, sizeof(pvar));
            v25 = (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v24 + 40LL))(
                    v24,
                    &PKEY_Endpoint_KeywordDetector_ConnectorId,
                    &pvar) >= 0
               && pvar.vt == 19;
            *((_DWORD *)this + 58) = v25;
            PropVariantClear(&pvar);
            memset(&pvar, 0, sizeof(pvar));
            (*(void (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
              *v13,
              &DEVPKEY_AudioEndpointPlugin_FactoryCLSID,
              &pvar);
            *((_BYTE *)this + 8234) = pvar.vt == 72;
            PropVariantClear(&pvar);
            memset(&pvar, 0, sizeof(pvar));
            (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
              *v13,
              &PKEY_ConnectorProcessingModes_Available_When_EnhancementsDisabled,
              &pvar);
            v26 = pvar.vt == 11 && pvar.iVal == -1;
            *((_BYTE *)this + 8235) = v26;
            PropVariantClear(&pvar);
            memset(&v47, 0, sizeof(v47));
            v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
                   *v13,
                   &PKEY_AudioEngine_LatencyCoefficient,
                   &v47);
            lVal = 0;
            if ( v9 < 0 )
            {
              v43 = 347LL;
            }
            else
            {
              v28 = v47.vt == 19;
              if ( v47.vt == 19 )
              {
                goto LABEL_48;
              }
              if ( !v47.vt )
              {
                v28 = 0;
LABEL_48:
                if ( v28 )
                {
                  lVal = v47.lVal;
                }
                *((_DWORD *)this + 52) = lVal;
                PropVariantClear(&v47);
                memset(&pvar, 0, sizeof(pvar));
                if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)*v13 + 40LL))(
                       *v13,
                       &PKEY_MMDEVAPI_ActiveTime,
                       &pvar) >= 0
                  && pvar.vt == 21 )
                {
                  *((_QWORD *)this + 27) = pvar.hVal.QuadPart;
                }
                else
                {
                  *((_QWORD *)this + 27) = 0LL;
                }
                PropVariantClear(&pvar);
                *((_DWORD *)this + 59) = 0;
                DriverEffectPackInstance = CEndpointCharacteristics::DiscoverConnectorCapabilities(this);
                v9 = DriverEffectPackInstance;
                if ( DriverEffectPackInstance < 0 )
                {
                  v42 = 369LL;
                }
                else
                {
                  DriverEffectPackInstance = CEndpointCharacteristics::DiscoverProcessingModeCharacteristics(this);
                  v9 = DriverEffectPackInstance;
                  if ( DriverEffectPackInstance >= 0 )
                  {
                    if ( EffectPackConfiguration::AposRegisteredAsSfxMfxEfx(*(EffectPackConfiguration **)(*((_QWORD *)this + 46) + 1272LL))
                      || EffectPackConfiguration::AposRegisteredAsLfxGfx(v29) )
                    {
                      std::vector<std::shared_ptr<EffectPack>>::emplace_back<std::shared_ptr<EffectPack> &>(
                        (_QWORD *)this + 41,
                        (_QWORD *)this + 46);
                    }
                    v54[0] = off_18017ACC0;
                    v54[1] = this;
                    v55 = v54;
                    v30 = EffectPackConfigurationManager::ForEachEffectPackConfiguration(
                            g_effectPackConfigurationManager,
                            (__int64)v54);
                    if ( v30 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        384LL,
                        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                        (const char *)(unsigned int)v30);
                    }
                    if ( v55 )
                    {
                      v31 = v54;
                      LOBYTE(v31) = v55 != v54;
                      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v55 + 32LL))(v55, v31);
                    }
                    v32 = CEndpointCharacteristics::DetermineCurrentEffectPack(this);
                    if ( v32 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        387LL,
                        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                        (const char *)(unsigned int)v32);
                    }
                    if ( !v48 )
                    {
                      pv = 0LL;
                      *(_QWORD *)&pvar.vt = &pv;
                      pvar.hVal.QuadPart = 0LL;
                      *((_BYTE *)&pvar.decVal + 16) = 1;
                      DeviceFormat = EffectPack::GetDeviceFormat(
                                       *((CEndpointCharacteristics ***)this + 44),
                                       0,
                                       0,
                                       0,
                                       (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
                      if ( DeviceFormat < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          396LL,
                          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                          (const char *)(unsigned int)DeviceFormat);
                        v34 = 1;
                      }
                      else
                      {
                        v34 = 0;
                      }
                      if ( *((_BYTE *)&pvar.decVal + 16) )
                      {
                        v35 = **(void ***)&pvar.vt;
                        **(_QWORD **)&pvar.vt = pvar.hVal.QuadPart;
                        if ( v35 )
                        {
                          CoTaskMemFree(v35);
                        }
                      }
                      if ( v34 )
                      {
                        v40 = pv;
                        pv = 0LL;
                        if ( v40 )
                        {
                          CoTaskMemFree(v40);
                        }
                      }
                      v36 = CSpatialProperties::Initialize(
                              (CEndpointCharacteristics *)((char *)this + 416),
                              *((struct EffectPack **)this + 44),
                              (struct tWAVEFORMATEX *)pv);
                      if ( v36 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          400LL,
                          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                          (const char *)(unsigned int)v36);
                      }
                      v37 = SpatialPolicy::DetectComboEndpoint(*((const struct _tlgProvider_t **)this + 1036), *v7);
                      if ( v37 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          407LL,
                          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                          (const char *)(unsigned int)v37);
                      }
                      v38 = pv;
                      pv = 0LL;
                      if ( v38 )
                      {
                        CoTaskMemFree(v38);
                      }
                    }
                    *((_BYTE *)this + 8296) = 1;
                    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
                    v9 = 0;
                    goto LABEL_77;
                  }
                  v42 = 371LL;
                }
                goto LABEL_103;
              }
              v9 = -2147418113;
              v43 = 348LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v43,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v9);
            PropVariantClear(&v47);
            goto LABEL_106;
          }
          v42 = 319LL;
        }
      }
    }
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DriverEffectPackInstance);
LABEL_106:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
    goto LABEL_77;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    300LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v17);
LABEL_77:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v49);
  return (unsigned int)v9;
}

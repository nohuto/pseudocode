/*
 * XREFs of ?GetConnectorProcessingModeDataFormatsFromDriver@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@@Z
 * Callers:
 *     ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall GetConnectorProcessingModeDataFormatsFromDriver(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        char **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(__int64, LARGE_INTEGER, __int64 **); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rax
  unsigned int v26; // ebx
  unsigned __int64 v27; // rcx
  char *v28; // rbx
  void *v29; // rcx
  int v30; // edi
  unsigned int *v31; // rax
  void *v32; // rcx
  char *v33; // r12
  char *v34; // rdi
  unsigned int i; // r14d
  char *v36; // rcx
  struct tWAVEFORMATEX **v37; // rdx
  int v38; // eax
  unsigned int v39; // r15d
  char *v40; // rcx
  char *v41; // rax
  __int64 *v42; // [rsp+30h] [rbp-108h] BYREF
  int v43[2]; // [rsp+38h] [rbp-100h] BYREF
  __int64 *v44; // [rsp+40h] [rbp-F8h] BYREF
  __int64 *v45; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int *v46; // [rsp+50h] [rbp-E8h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-E0h] BYREF
  void *v48[2]; // [rsp+70h] [rbp-C8h] BYREF
  PROPVARIANT v49; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v50; // [rsp+98h] [rbp-A0h] BYREF
  char *v51; // [rsp+A0h] [rbp-98h] BYREF
  char *v52; // [rsp+A8h] [rbp-90h]
  unsigned int **v53; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-80h] BYREF
  char v55; // [rsp+C0h] [rbp-78h]
  _DWORD v56[6]; // [rsp+C8h] [rbp-70h] BYREF
  struct _tagpropertykey v57; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v56[0] = 590439624;
  v56[1] = 1283267372;
  v56[2] = 1907779772;
  v56[3] = 1730509416;
  v56[4] = 1;
  if ( a4 == 3 )
  {
    v57 = PKEY_Endpoint_KeywordDetector_ConnectorId;
  }
  else
  {
    *(_QWORD *)&v57.fmtid.Data1 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)v57.fmtid.Data4 = 0xFC181731B718BA83uLL;
    v57.pid = 1;
  }
  memset(&pvar, 0, sizeof(pvar));
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v56, &pvar);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      memset(&v49, 0, sizeof(v49));
      v11 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
              a2,
              &v57,
              &v49);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v42 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64 **))(*(_QWORD *)a1 + 40LL);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v42);
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(a1, (LARGE_INTEGER)pvar.hVal.QuadPart, &v42);
        v15 = v14;
        if ( v14 >= 0 )
        {
          *(_QWORD *)v43 = 0LL;
          v16 = *v42;
          *(_QWORD *)v43 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v16 + 24))(
                  v42,
                  &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
                  1LL);
          v18 = v17;
          if ( v17 >= 0 )
          {
            v44 = 0LL;
            v19 = **(_QWORD **)v43;
            v44 = 0LL;
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(v19 + 56))(*(_QWORD *)v43, v49.ulVal, &v44);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v45 = 0LL;
              v22 = *v44;
              v45 = 0LL;
              v23 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **, int *))(v22 + 104))(
                      v44,
                      23LL,
                      &GUID_915aed0f_c782_41d6_b0dc_1ed22d1ee5cb,
                      &v45,
                      v43);
              v24 = v23;
              if ( v23 >= 0 )
              {
                v46 = 0LL;
                v25 = *v45;
                v53 = &v46;
                v54 = 0LL;
                v55 = 1;
                *(_OWORD *)v48 = *a3;
                v26 = (*(__int64 (__fastcall **)(__int64 *, void **, __int64 *))(v25 + 32))(v45, v48, &v54);
                wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v53);
                if ( (v26 & 0x80000000) == 0 )
                {
                  v27 = v46[1];
                  if ( (_DWORD)v27 )
                  {
                    v28 = 0LL;
                    v48[0] = 0LL;
                    v50 = 0LL;
                    v30 = ULongLongMult(v27, 8uLL, &v50);
                    if ( v30 >= 0 )
                    {
                      v30 = CTCoAllocPolicy::Alloc(v29, 1, v50, v48);
                      v28 = (char *)v48[0];
                    }
                    if ( v30 >= 0 )
                    {
                      v31 = v46;
                      v32 = (void *)v46[1];
                      v48[0] = v28;
                      v48[1] = v32;
                      v33 = (char *)(v46 + 2);
                      v34 = 0LL;
                      for ( i = 0; i < v31[1]; ++i )
                      {
                        v36 = &v33[*(unsigned int *)&v33[4 * i]];
                        if ( *(_DWORD *)v36 >= 0x52u )
                        {
                          v37 = (struct tWAVEFORMATEX **)&v28[8 * (_QWORD)v34++];
                          v38 = CloneWaveFormat((const struct tWAVEFORMATEX *)(v36 + 64), v37);
                          v39 = v38;
                          if ( v38 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              981LL,
                              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                              (const char *)(unsigned int)v38);
                            wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)v48);
                            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                              (void **)&v46,
                              0LL);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                            PropVariantClear(&v49);
                            PropVariantClear(&pvar);
                            return v39;
                          }
                          v31 = v46;
                        }
                      }
                      v48[0] = 0LL;
                      v48[1] = 0LL;
                      v51 = v28;
                      v52 = v34;
                      if ( a5 != &v51 )
                      {
                        wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)a5);
                        v40 = *a5;
                        v41 = a5[1];
                        *a5 = v28;
                        a5[1] = v34;
                        v51 = v40;
                        v52 = v41;
                      }
                      wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)&v51);
                      wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::reset((__int64)v48);
                      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                        (void **)&v46,
                        0LL);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                      PropVariantClear(&v49);
                      PropVariantClear(&pvar);
                      return 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        967LL,
                        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                        (const char *)(unsigned int)v30);
                      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                        (void **)&v46,
                        0LL);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                      PropVariantClear(&v49);
                      PropVariantClear(&pvar);
                      return (unsigned int)v30;
                    }
                  }
                  else
                  {
                    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                      (void **)&v46,
                      0LL);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                    PropVariantClear(&v49);
                    PropVariantClear(&pvar);
                    return 2147943568LL;
                  }
                }
                else if ( v26 == -2147023728 || v26 == -2147024846 )
                {
                  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                    (void **)&v46,
                    0LL);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                  PropVariantClear(&v49);
                  PropVariantClear(&pvar);
                  return v26;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    962LL,
                    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                    (const char *)v26);
                  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                    (void **)&v46,
                    0LL);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                  PropVariantClear(&v49);
                  PropVariantClear(&pvar);
                  return v26;
                }
              }
              else if ( v23 == -2147467262 )
              {
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                PropVariantClear(&v49);
                PropVariantClear(&pvar);
                return 2147500034LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  959LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                  (const char *)(unsigned int)v23);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
                PropVariantClear(&v49);
                PropVariantClear(&pvar);
                return v24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                956LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                (const char *)(unsigned int)v20);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v44);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
              PropVariantClear(&v49);
              PropVariantClear(&pvar);
              return v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              953LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
              (const char *)(unsigned int)v17);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v43);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
            PropVariantClear(&v49);
            PropVariantClear(&pvar);
            return v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            950LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
          PropVariantClear(&v49);
          PropVariantClear(&pvar);
          return v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          947LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v11);
        PropVariantClear(&v49);
        PropVariantClear(&pvar);
        return v12;
      }
    }
    else
    {
      PropVariantClear(&pvar);
      return 2290679812LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      943LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v8);
    PropVariantClear(&pvar);
    return v9;
  }
}

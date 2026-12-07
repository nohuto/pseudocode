/*
 * XREFs of ?GetProposedConnectorFormatForProcessingMode@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetProposedConnectorFormatForProcessingMode@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidMicArrayForAEC@EffectPolicy@@CA_NPEAVCEndpointCharacteristics@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GetProposedConnectorFormatForProcessingMode(
        struct IMMDeviceEnumerator *a1,
        struct IPropertyStore *a2,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a3,
        struct _GUID *a4,
        struct tWAVEFORMATEX **a5)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 *v24; // [rsp+30h] [rbp-91h] BYREF
  int v25[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-81h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-79h] BYREF
  char *v28; // [rsp+50h] [rbp-71h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-69h] BYREF
  char **v30; // [rsp+70h] [rbp-51h] BYREF
  __int64 v31; // [rsp+78h] [rbp-49h] BYREF
  char v32; // [rsp+80h] [rbp-41h]
  PROPVARIANT v33; // [rsp+88h] [rbp-39h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-21h] BYREF
  _BYTE v35[20]; // [rsp+B0h] [rbp-11h] BYREF
  _DWORD v36[6]; // [rsp+C8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  *a5 = 0LL;
  v36[0] = 590439624;
  v36[1] = 1283267372;
  v36[2] = 1907779772;
  v36[3] = 1730509416;
  v36[4] = 1;
  *(_OWORD *)&v35[4] = 0LL;
  if ( (a3 & 0xFFFFFFF9) != 0 || a3 == (eConnectorCount|eLoopbackConnector) )
  {
    if ( a3 == eOffloadConnector )
    {
      fmtid = PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId.fmtid;
      pid = PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId.pid;
    }
    else
    {
      if ( a3 != eKeywordDetectorConnector )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1016LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)0x80070057LL);
        return (unsigned int)v11;
      }
      fmtid = PKEY_Endpoint_KeywordDetector_ConnectorId.fmtid;
      pid = PKEY_Endpoint_KeywordDetector_ConnectorId.pid;
    }
    *(_DWORD *)&v35[16] = pid;
    *(GUID *)v35 = fmtid;
  }
  else
  {
    *(_QWORD *)v35 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)&v35[8] = 0xFC181731B718BA83uLL;
    *(_DWORD *)&v35[16] = 1;
  }
  memset(&v33, 0, sizeof(v33));
  v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, _DWORD *, PROPVARIANT *))a2->lpVtbl->GetValue)(a2, v36, &v33);
  v11 = v10;
  if ( v10 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            v35,
            &pvar);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v24 = 0LL;
      GetDevice = a1->lpVtbl->GetDevice;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v24);
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetDevice)(a1, (LARGE_INTEGER)v33.hVal.QuadPart, &v24);
      v11 = v14;
      if ( v14 >= 0 )
      {
        *(_QWORD *)v25 = 0LL;
        v15 = *v24;
        *(_QWORD *)v25 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v15 + 24))(
                v24,
                &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
                23LL);
        v11 = v16;
        if ( v16 >= 0 )
        {
          v26 = 0LL;
          v17 = **(_QWORD **)v25;
          v26 = 0LL;
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(v17 + 56))(*(_QWORD *)v25, pvar.ulVal, &v26);
          v11 = v18;
          if ( v18 >= 0 )
          {
            v27 = 0LL;
            v19 = *v26;
            v27 = 0LL;
            v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(v19 + 104))(
                    v26,
                    23LL,
                    &GUID_e792f5ac_33a8_4f03_9840_cbee917b8f81,
                    &v27);
            v11 = v20;
            if ( v20 >= 0 )
            {
              v28 = 0LL;
              v21 = *v27;
              v30 = &v28;
              v31 = 0LL;
              v32 = 1;
              v34 = (__int128)*a4;
              v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v21 + 24))(v27, &v34, &v31);
              wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v30);
              if ( v11 >= 0 )
              {
                v22 = CloneWaveFormat((const struct tWAVEFORMATEX *)(v28 + 64), a5);
                v11 = v22;
                if ( v22 >= 0 )
                {
                  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                    (void **)&v28,
                    0LL);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v26);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
                  PropVariantClear(&pvar);
                  v11 = 0;
                  goto LABEL_31;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1042LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                  (const char *)(unsigned int)v22);
              }
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&v28,
                0LL);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1035LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
                (const char *)(unsigned int)v20);
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1032LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
              (const char *)(unsigned int)v18);
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1029LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v16);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1026LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v14);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1023LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)(unsigned int)v12);
    }
    PropVariantClear(&pvar);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1020LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_31:
  PropVariantClear(&v33);
  return (unsigned int)v11;
}

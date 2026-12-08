/*
 * XREFs of ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@PEAVHandleSendReceiveServer@@_J@Z
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams@@@details@wil@@QEAA_NXZ
 *     ?HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIIPEAI@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?privateCreateCrossProcessEndpoint@@YAJU_GUID@@0W4EP_INTERFACE_TYPE@@PEAPEAUIAudioEndpointRT@@PEAPEAUIAudioEndpoint@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartALPCHandleServer@CEndpointInstance@@KAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVHandleSendReceiveServer@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___::_lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CEndpointInstance::CreateStreamEndpointInstance(
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a1,
        int a2,
        unsigned int a3,
        struct SYSTEM_AUDIO_STREAM *a4,
        struct ICrossProcessMemory **a5,
        struct ICrossProcessEvent **a6,
        struct CEndpointInstance **a7)
{
  __int64 v9; // r13
  _BOOL8 v10; // rdi
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // r10
  int started; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *v18; // r10
  unsigned int v19; // r11d
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // r10
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  HRESULT v26; // eax
  const IID *v27; // r10
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rdx
  struct IUnknown *v33; // rbx
  int v34; // edi
  __int64 v35; // rdx
  __int64 *v36; // rcx
  int v37; // edx
  __int64 v38; // r12
  __int64 *v39; // rcx
  __int64 v40; // rdx
  int v41; // edi
  CEndpointInstance *v42; // rax
  struct CEndpointInstance *v43; // rax
  LPVOID ppv; // [rsp+88h] [rbp-61h] BYREF
  struct HandleSendReceiveServer *v46; // [rsp+90h] [rbp-59h] BYREF
  LPVOID v47; // [rsp+98h] [rbp-51h] BYREF
  struct IAudioEndpointRT *v48; // [rsp+A0h] [rbp-49h] BYREF
  unsigned int pvData[4]; // [rsp+A8h] [rbp-41h] BYREF
  DWORD pcbData[4]; // [rsp+B8h] [rbp-31h] BYREF
  char v51; // [rsp+C8h] [rbp-21h]
  __int128 v52; // [rsp+D8h] [rbp-11h] BYREF
  struct SYSTEM_AUDIO_STREAM_DESCRIPTOR **v53; // [rsp+E8h] [rbp-1h] BYREF
  char v54; // [rsp+F0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+47h]
  struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *v56; // [rsp+138h] [rbp+4Fh] BYREF
  unsigned int v57; // [rsp+148h] [rbp+5Fh]

  v57 = a3;
  v56 = a1;
  v53 = &v56;
  v54 = 1;
  v9 = *((_QWORD *)a1 + 16);
  v10 = *(_DWORD *)a1 != 0;
  v11 = *(unsigned __int16 *)(v9 + 12);
  v12 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(a2, *(_DWORD *)(v9 + 8), *(unsigned __int16 *)(v9 + 12), pvData);
  started = v12;
  if ( v12 < 0 )
  {
    v15 = (unsigned int)v12;
    v16 = 294LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v15);
    goto LABEL_72;
  }
  if ( pvData[0] + a3 < pvData[0] )
  {
    v16 = 295LL;
    goto LABEL_70;
  }
  v17 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(*(_QWORD *)(v13 + 24), *(_DWORD *)(v9 + 8), v11, pvData);
  started = v17;
  if ( v17 < 0 )
  {
    v15 = (unsigned int)v17;
    v16 = 299LL;
    goto LABEL_71;
  }
  if ( *((_DWORD *)v18 + 2) == 1 )
  {
    v20 = pvData[0];
  }
  else
  {
    v20 = pvData[0];
    if ( v19 > pvData[0] )
    {
      v20 = v19;
    }
  }
  v21 = v20 * v11;
  if ( (unsigned __int64)(v20 * v11) > 0xFFFFFFFF )
  {
    v16 = 308LL;
LABEL_70:
    started = -2147024362;
    v15 = 2147942934LL;
    goto LABEL_71;
  }
  *(_QWORD *)&v52 = *((_QWORD *)v18 + 2);
  v46 = 0LL;
  ppv = 0LL;
  if ( (*((_DWORD *)v18 + 34) & 0x40000) == 0 )
  {
    goto LABEL_26;
  }
  if ( !IsEqualGUID((const struct _GUID *)v18 + 5, &GUID_00000000_0000_0000_0000_000000000000) )
  {
    ppv = 0LL;
    v26 = CoCreateInstance((const IID *const)(v22 + 80), 0LL, 0x17u, &GUID_c4e70434_407d_416b_94be_9717b79065fb, &ppv);
    started = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, (__int64)v56 + 96);
      started = v26;
      if ( v26 >= 0 )
      {
LABEL_25:
        v18 = v56;
LABEL_26:
        v47 = 0LL;
        if ( IsEqualGUID((const struct _GUID *)v18 + 4, &GUID_00000000_0000_0000_0000_000000000000) )
        {
          v47 = 0LL;
          v28 = Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
                  (void ***)&v47,
                  (const unsigned __int16 **)&v52);
          started = v28;
          if ( v28 < 0 )
          {
            v29 = 339LL;
            goto LABEL_29;
          }
        }
        else
        {
          v47 = 0LL;
          v28 = CoCreateInstance(v27 + 4, 0LL, 0x17u, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &v47);
          started = v28;
          if ( v28 < 0 )
          {
            v29 = 333LL;
LABEL_29:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v29,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
              (const char *)(unsigned int)v28);
LABEL_30:
            wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v47);
            goto LABEL_22;
          }
          v28 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v47 + 24LL))(v47, (__int64)v56 + 96);
          started = v28;
          if ( v28 < 0 )
          {
            v29 = 334LL;
            goto LABEL_29;
          }
        }
        v48 = 0LL;
        if ( v10 )
        {
          v48 = 0LL;
          v52 = *((_OWORD *)v56 + 3);
          *(GUID *)pvData = GUID_5bfd515e_4aba_4483_a1c5_6651b7110ab6;
          v31 = privateCreateCrossProcessEndpoint((const struct _GUID *)pvData, &v52, v30, &v48);
          started = v31;
          if ( v31 < 0 )
          {
            v32 = 405LL;
LABEL_49:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v32,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
              (const char *)(unsigned int)v31);
LABEL_50:
            wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
            goto LABEL_30;
          }
          *(_QWORD *)pcbData = 0LL;
          v33 = (struct IUnknown *)v48;
          v34 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, DWORD *))v48->lpVtbl->QueryInterface)(
                  v48,
                  &GUID_8a2ae4dd_6b2e_4225_9174_9d02b5e8f572,
                  pcbData);
          if ( v34 < 0 )
          {
            v35 = 408LL;
LABEL_40:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v35,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
              (const char *)(unsigned int)v34);
            v36 = (__int64 *)pcbData;
LABEL_54:
            wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(v36);
            wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
            wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v47);
            wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&ppv);
            wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>((__int64 (__fastcall ****)(_QWORD, __int64))&v46);
            started = v34;
            goto LABEL_72;
          }
          v37 = 0;
          v38 = *((_QWORD *)v56 + 32);
          if ( v38 || *((_QWORD *)v56 + 34) )
          {
            v37 = (int)((double)(int)*((_QWORD *)v56 + 33) * (double)*(int *)(v9 + 4) / 10000000.0 + 0.5);
          }
          v34 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, _QWORD, struct HandleSendReceiveServer *, _DWORD, __int64, _QWORD, _DWORD, LPVOID, LPVOID, struct ICrossProcessMemory **, struct ICrossProcessEvent **))(**(_QWORD **)pcbData + 24LL))(
                  *(_QWORD *)pcbData,
                  v9,
                  v21,
                  v57,
                  v37,
                  *((_QWORD *)v56 + 18),
                  v46,
                  *((_DWORD *)v56 + 34),
                  v38,
                  *((_QWORD *)v56 + 34),
                  0,
                  v47,
                  ppv,
                  a5,
                  a6);
          if ( v34 < 0 )
          {
            v35 = 431LL;
            goto LABEL_40;
          }
          *(GUID *)a4 = GUID_f64a6da6_e8af_4b7b_bca8_847ae765d538;
          *((_DWORD *)a4 + 234) = 0;
          *((_DWORD *)a4 + 4) = v21;
          v39 = (__int64 *)pcbData;
LABEL_63:
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(v39);
          v42 = (CEndpointInstance *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
          *(_QWORD *)pvData = v42;
          if ( v42 )
          {
            v43 = CEndpointInstance::CEndpointInstance(v42, v33, v46, 0LL);
            *(_QWORD *)pvData = v43;
            if ( v43 )
            {
              v46 = 0LL;
              *(_QWORD *)pvData = 0LL;
              *a7 = v43;
              wistd::unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>::~unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>((CEndpointInstance **)pvData);
              wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
              wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v47);
              wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&ppv);
              wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>((__int64 (__fastcall ****)(_QWORD, __int64))&v46);
              started = 0;
              goto LABEL_72;
            }
          }
          else
          {
            *(_QWORD *)pvData = 0LL;
          }
          started = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            451LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
            (const char *)0x8007000ELL);
          wistd::unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>::~unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>((CEndpointInstance **)pvData);
          goto LABEL_50;
        }
        v48 = 0LL;
        *(_OWORD *)pcbData = *((_OWORD *)v56 + 3);
        *(GUID *)pvData = GUID_9dba709c_b3e1_4013_95b7_5ed33a2e8561;
        v31 = privateCreateCrossProcessEndpoint((const struct _GUID *)pvData, pcbData, v30, &v48);
        started = v31;
        if ( v31 < 0 )
        {
          v32 = 348LL;
          goto LABEL_49;
        }
        *(_QWORD *)&v52 = 0LL;
        v33 = (struct IUnknown *)v48;
        v34 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int128 *))v48->lpVtbl->QueryInterface)(
                v48,
                &GUID_8a2ae4dd_6b2e_4225_9174_9d02b5e8f572,
                &v52);
        if ( v34 >= 0 )
        {
          v41 = 0;
          if ( *((_DWORD *)v56 + 76) == 2 )
          {
            pvData[0] = 0;
            pcbData[0] = 4;
            RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
              L"SuppressBridgeTargetGlitchLogging",
              0x18u,
              0LL,
              pvData,
              pcbData);
            v41 = pvData[0] != 0;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl)
            && *((_DWORD *)v56 + 80) )
          {
            v41 |= 2u;
          }
          v34 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, _QWORD, struct HandleSendReceiveServer *, _DWORD, _QWORD, _QWORD, int, LPVOID, LPVOID, struct ICrossProcessMemory **, struct ICrossProcessEvent **))(*(_QWORD *)v52 + 24LL))(
                  v52,
                  v9,
                  v21,
                  a3,
                  0,
                  *((_QWORD *)v56 + 18),
                  v46,
                  *((_DWORD *)v56 + 34),
                  0LL,
                  0LL,
                  v41,
                  v47,
                  ppv,
                  a5,
                  a6);
          if ( v34 >= 0 )
          {
            *(GUID *)a4 = GUID_cd773740_b187_4974_a1d5_e0ff91372277;
            *((_DWORD *)a4 + 234) = 0;
            *((_DWORD *)a4 + 4) = v21;
            v39 = (__int64 *)&v52;
            goto LABEL_63;
          }
          v40 = 393LL;
        }
        else
        {
          v40 = 351LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v40,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v34);
        v36 = (__int64 *)&v52;
        goto LABEL_54;
      }
      v25 = 325LL;
    }
    else
    {
      v25 = 324LL;
    }
    v24 = (unsigned int)v26;
    goto LABEL_21;
  }
  *(_QWORD *)pcbData = &v46;
  *(_QWORD *)&pcbData[2] = 0LL;
  v51 = 1;
  started = CEndpointInstance::StartALPCHandleServer(
              (struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *)v22,
              (struct HandleSendReceiveServer **)&pcbData[2]);
  if ( v51 )
  {
    v23 = **(void (__fastcall *****)(_QWORD, __int64))pcbData;
    **(_QWORD **)pcbData = *(_QWORD *)&pcbData[2];
    if ( v23 )
    {
      (**v23)(v23, 1LL);
    }
  }
  if ( started >= 0 )
  {
    goto LABEL_25;
  }
  v24 = (unsigned int)started;
  v25 = 319LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
    (const char *)v24);
LABEL_22:
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&ppv);
  wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>((__int64 (__fastcall ****)(_QWORD, __int64))&v46);
LABEL_72:
  wil::details::lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___::_lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___(&v53);
  return (unsigned int)started;
}

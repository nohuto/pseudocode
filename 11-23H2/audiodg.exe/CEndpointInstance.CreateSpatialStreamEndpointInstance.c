/*
 * XREFs of ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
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
 *     ?HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIIPEAI@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?reset@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartALPCHandleServer@CEndpointInstance@@KAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVHandleSendReceiveServer@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateSpatialCrossProcessEndpointRT
 *     wil::details::lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___::_lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CEndpointInstance::CreateSpatialStreamEndpointInstance(
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a1,
        int a2,
        int a3,
        struct SYSTEM_AUDIO_STREAM *a4,
        struct ICrossProcessMemory **a5,
        struct ICrossProcessEvent **a6,
        struct CEndpointInstance **a7)
{
  __int64 v8; // r13
  int v9; // r12d
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // r10
  int v13; // r11d
  int started; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r10
  unsigned int v19; // r11d
  unsigned int v20; // esi
  __int64 v21; // r10
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  HRESULT v23; // eax
  __int64 v24; // rdx
  LPVOID v25; // rbx
  __int64 (__fastcall *v26)(LPVOID, struct ICrossProcessEvent **); // rdi
  const IID *v27; // r10
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  struct IUnknown *v34; // rbx
  int v35; // edi
  __int64 v36; // rdx
  CEndpointInstance *v37; // rax
  CEndpointInstance *v38; // rax
  struct ICrossProcessEvent *v39; // rcx
  struct HandleSendReceiveServer *v40; // rcx
  void *v41; // rcx
  struct HandleSendReceiveServer *v43; // [rsp+30h] [rbp-D0h] BYREF
  struct ICrossProcessEvent *v44; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v45; // [rsp+40h] [rbp-C0h] BYREF
  struct IAudioEndpointRT *v46; // [rsp+48h] [rbp-B8h] BYREF
  struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *v47; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int16 *v48; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  CEndpointInstance *v50; // [rsp+68h] [rbp-98h] BYREF
  struct ICrossProcessMemory **v51; // [rsp+70h] [rbp-90h]
  struct HandleSendReceiveServer *v52[2]; // [rsp+80h] [rbp-80h] BYREF
  char v53; // [rsp+90h] [rbp-70h]
  struct CEndpointInstance **v54; // [rsp+A0h] [rbp-60h]
  struct SYSTEM_AUDIO_STREAM_DESCRIPTOR **v55; // [rsp+A8h] [rbp-58h] BYREF
  char v56; // [rsp+B0h] [rbp-50h]
  __int128 v57; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v59; // [rsp+D8h] [rbp-28h]
  __int128 v60; // [rsp+E8h] [rbp-18h]
  __int128 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+108h] [rbp+8h]
  int v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  int v65; // [rsp+120h] [rbp+20h]
  int v66; // [rsp+124h] [rbp+24h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  struct HandleSendReceiveServer *v68; // [rsp+130h] [rbp+30h]
  struct ICrossProcessEvent *v69; // [rsp+138h] [rbp+38h]
  LPVOID v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  __int64 v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  __int128 v74; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  LODWORD(v50) = a3;
  v47 = a1;
  v51 = a5;
  v54 = a7;
  v55 = &v47;
  v56 = 1;
  v8 = *((_QWORD *)a1 + 16);
  v9 = *(_DWORD *)a1;
  v10 = *(unsigned __int16 *)(v8 + 12);
  v11 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(a2, *(_DWORD *)(v8 + 8), v10, (unsigned int *)&v43);
  started = v11;
  if ( v11 < 0 )
  {
    v15 = (unsigned int)v11;
    v16 = 519LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v15);
    goto LABEL_61;
  }
  if ( (int)v43 + v13 < (unsigned int)v43 )
  {
    started = -2147024362;
    v15 = 2147942934LL;
    v16 = 520LL;
    goto LABEL_60;
  }
  v17 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(*(_QWORD *)(v12 + 24), *(_DWORD *)(v8 + 8), v10, (unsigned int *)&v43);
  started = v17;
  if ( v17 < 0 )
  {
    v15 = (unsigned int)v17;
    v16 = 524LL;
    goto LABEL_60;
  }
  v20 = (unsigned int)v43;
  if ( *(_DWORD *)(v18 + 8) != 1 && v19 > (unsigned int)v43 )
  {
    v20 = v19;
  }
  v48 = *(const unsigned __int16 **)(v18 + 16);
  v43 = 0LL;
  v44 = 0LL;
  if ( !IsEqualGUID((const struct _GUID *)(v18 + 80), &GUID_00000000_0000_0000_0000_000000000000) )
  {
    ppv = 0LL;
    v23 = CoCreateInstance((const IID *const)(v21 + 80), 0LL, 0x17u, &GUID_c4e70434_407d_416b_94be_9717b79065fb, &ppv);
    started = v23;
    if ( v23 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, (__int64)v47 + 96);
      started = v23;
      if ( v23 >= 0 )
      {
        v25 = ppv;
        v26 = *(__int64 (__fastcall **)(LPVOID, struct ICrossProcessEvent **))(*(_QWORD *)ppv + 32LL);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::reset((__int64 *)&v44);
        v23 = v26(v25, &v44);
        started = v23;
        if ( v23 >= 0 )
        {
          wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&ppv);
          goto LABEL_24;
        }
        v24 = 546LL;
      }
      else
      {
        v24 = 545LL;
      }
    }
    else
    {
      v24 = 544LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v23);
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&ppv);
    goto LABEL_15;
  }
  v52[0] = (struct HandleSendReceiveServer *)&v43;
  v52[1] = 0LL;
  v53 = 1;
  started = CEndpointInstance::StartALPCHandleServer((struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *)v21, &v52[1]);
  if ( v53 )
  {
    v22 = *(void (__fastcall ****)(_QWORD, __int64))v52[0];
    *(_QWORD *)v52[0] = v52[1];
    if ( v22 )
    {
      (**v22)(v22, 1LL);
    }
  }
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      538LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)started);
LABEL_15:
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v44);
    wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>((__int64 (__fastcall ****)(_QWORD, __int64))&v43);
LABEL_61:
    wil::details::lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___::_lambda_call__lambda_41ababd1f7db6775c029845e18383e4d___(&v55);
    return (unsigned int)started;
  }
LABEL_24:
  v45 = 0LL;
  if ( IsEqualGUID((const struct _GUID *)v47 + 4, &GUID_00000000_0000_0000_0000_000000000000) )
  {
    v45 = 0LL;
    v28 = Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
            (void ***)&v45,
            &v48);
    started = v28;
    if ( v28 < 0 )
    {
      v29 = 559LL;
      goto LABEL_27;
    }
  }
  else
  {
    v45 = 0LL;
    v28 = CoCreateInstance(v27 + 4, 0LL, 0x17u, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &v45);
    started = v28;
    if ( v28 < 0 )
    {
      v29 = 553LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v28);
LABEL_28:
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v45);
      goto LABEL_15;
    }
    v28 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v45 + 24LL))(v45, (__int64)v47 + 96);
    started = v28;
    if ( v28 < 0 )
    {
      v29 = 554LL;
      goto LABEL_27;
    }
  }
  v46 = 0LL;
  if ( v9 )
  {
    started = -2147418113;
    v31 = 2147549183LL;
    v32 = 601LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v31);
LABEL_38:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v46);
    goto LABEL_28;
  }
  v46 = 0LL;
  v57 = *((_OWORD *)v47 + 3);
  *(GUID *)v52 = GUID_6b78656b_c0e1_4190_83ee_ef91c2908926;
  v33 = CreateSpatialCrossProcessEndpointRT((struct _GUID *)v52, &v57, &v46, v30);
  started = v33;
  if ( v33 < 0 )
  {
    v31 = (unsigned int)v33;
    v32 = 568LL;
    goto LABEL_37;
  }
  v48 = 0LL;
  v34 = (struct IUnknown *)v46;
  v35 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, const unsigned __int16 **))v46->lpVtbl->QueryInterface)(
          v46,
          &GUID_50a63589_dc31_42b1_8e82_dbb0ab53dda5,
          &v48);
  if ( v35 < 0 )
  {
    v36 = 571LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v35);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v46);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v45);
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v44);
    wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>((__int64 (__fastcall ****)(_QWORD, __int64))&v43);
    started = v35;
    goto LABEL_61;
  }
  v58 = 160;
  v59 = *(_OWORD *)((char *)v47 + 200);
  v60 = *(_OWORD *)((char *)v47 + 216);
  v61 = *(_OWORD *)((char *)v47 + 232);
  v62 = *((_QWORD *)v47 + 31);
  v63 = 0;
  v64 = *((_QWORD *)v47 + 4);
  if ( v20 * (unsigned __int64)*(unsigned __int16 *)(v8 + 12) > 0xFFFFFFFF )
  {
    v65 = -1;
    started = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      578LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)0x80070216LL);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
    goto LABEL_38;
  }
  v65 = v20 * *(unsigned __int16 *)(v8 + 12);
  v66 = (int)v50;
  v67 = *((_QWORD *)v47 + 18);
  v68 = v43;
  v69 = v44;
  v71 = 0LL;
  v72 = *((_QWORD *)v47 + 16);
  v73 = *((_QWORD *)v47 + 14);
  v74 = *(_OWORD *)((char *)v47 + 180);
  v70 = v45;
  v35 = (*(__int64 (__fastcall **)(const unsigned __int16 *, int *, struct ICrossProcessMemory **))(*(_QWORD *)v48 + 24LL))(
          v48,
          &v58,
          v51);
  if ( v35 < 0 )
  {
    v36 = 589LL;
    goto LABEL_41;
  }
  *(GUID *)a4 = GUID_9371e7ff_df2d_4962_9585_40424d054550;
  *((_DWORD *)a4 + 234) = 0;
  *((_DWORD *)a4 + 4) = v20 * *(unsigned __int16 *)(v8 + 12);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
  v37 = (CEndpointInstance *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v51 = (struct ICrossProcessMemory **)v37;
  if ( v37 )
  {
    v38 = CEndpointInstance::CEndpointInstance(v37, v34, v43, 0LL);
  }
  else
  {
    v38 = 0LL;
  }
  v50 = v38;
  if ( !v38 )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      610LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>::~unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>(&v50);
    goto LABEL_38;
  }
  v43 = 0LL;
  v50 = 0LL;
  *v54 = v38;
  v39 = v44;
  if ( v44 )
  {
    *a6 = v44;
    (*(void (__fastcall **)(struct ICrossProcessEvent *))(*(_QWORD *)v39 + 8LL))(v39);
  }
  else
  {
    *a6 = 0LL;
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v46);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v45);
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v44);
  v40 = v43;
  v43 = 0LL;
  if ( v40 )
  {
    (**(void (__fastcall ***)(struct HandleSendReceiveServer *, __int64))v40)(v40, 1LL);
  }
  v41 = (void *)*((_QWORD *)v47 + 18);
  if ( v41 )
  {
    CoTaskMemFree(v41);
    *((_QWORD *)v47 + 18) = 0LL;
  }
  return 0LL;
}

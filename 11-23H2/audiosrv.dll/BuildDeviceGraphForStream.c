/*
 * XREFs of ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@6PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEBUtWAVEFORMATEX@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@K_NPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 *     ??1StreamGroupParams@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@UISubmixProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmixProxy@@@Z
 *     ?DeriveProcessSubmixParametersForStream@@YAJPEAUIAudioProcess@@KKW4SYSTEM_AUDIO_STREAM_TYPE@@HPEBUStreamGroupParams@@AEAV?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@@Z
 *     ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     wil::details::lambda_call__lambda_15af8d8cc10e76121fd4ef8a2ec9e537___::_lambda_call__lambda_15af8d8cc10e76121fd4ef8a2ec9e537___
 *     wil::details::ScopeExitFn__lambda_4d32b7f4fd0b1f8d639690cdf3d35313___::_ScopeExitFn__lambda_4d32b7f4fd0b1f8d639690cdf3d35313___
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall BuildDeviceGraphForStream(
        __int64 *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        _EVENT_DATA_DESCRIPTOR *a10,
        __int64 a11,
        __int64 a12,
        struct tWAVEFORMATEX *a13,
        int a14,
        ULONGLONG a15,
        unsigned int a16,
        unsigned __int8 a17,
        __int64 a18,
        __int64 a19)
{
  int v22; // eax
  unsigned int v23; // ebx
  StreamGroupParams *v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // edi
  __int64 *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // r12
  int v32; // esi
  ULONGLONG Ptr; // rcx
  __int64 v34; // rax
  ULONGLONG v35; // rcx
  unsigned __int32 v36; // eax
  __int64 v37; // rsi
  __int64 v38; // r13
  int v39; // eax
  const void **v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v44; // rax
  __int64 v45; // [rsp+20h] [rbp-D1h]
  __int64 v46; // [rsp+60h] [rbp-91h] BYREF
  _BYTE v47[8]; // [rsp+68h] [rbp-89h] BYREF
  void *v48; // [rsp+70h] [rbp-81h] BYREF
  __int64 v49; // [rsp+78h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR *v50; // [rsp+80h] [rbp-71h]
  ULONGLONG v51; // [rsp+88h] [rbp-69h] BYREF
  char v52; // [rsp+90h] [rbp-61h]
  StreamGroupParams *v53; // [rsp+98h] [rbp-59h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-51h] BYREF
  char v55; // [rsp+A8h] [rbp-49h]
  __int64 v56; // [rsp+B0h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+C0h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+D0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v54 = a4;
  v49 = a12;
  v58.Ptr = a15;
  v56 = a19;
  if ( (a6 & 0xFFF8) != 0 || a7 == 1 && a6 < 0 || (a6 & 0x88000000) == 0x8000000 )
  {
    v23 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1124LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)0x80070057LL);
    return v23;
  }
  v53 = 0LL;
  v57 = *a10;
  v22 = DeriveStreamGroupParametersForStream(
          a1,
          a8,
          a14,
          *(_QWORD *)(a11 + 32),
          v45,
          &v57,
          a17,
          a6 & 1,
          a13,
          a2,
          (__int64)&v53);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1130LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_46:
    std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v53);
    return v23;
  }
  v48 = 0LL;
  v24 = v53;
  v25 = DeriveProcessSubmixParametersForStream(a3, a6, a5, a14, *(_DWORD *)(a11 + 320), (__int64)v53, (__int64 **)&v48);
  v28 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1134LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v25);
    std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)&v48);
    v23 = v28;
    goto LABEL_46;
  }
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v26, &AudioResourceManager_StreamSettings_Derived, v27, 1u, &v57);
  }
  v46 = 0LL;
  v29 = (__int64 *)v48;
  if ( !a18 )
  {
    v57.Ptr = 0LL;
    v30 = *(_QWORD *)g_DeviceGraphManager;
    v50 = &v57;
    v51 = 0LL;
    v52 = 1;
    v31 = v49;
    v32 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64 *, __int64, StreamGroupParams *, unsigned int, __int64, ULONGLONG *))(v30 + 48))(
            g_DeviceGraphManager,
            a1,
            v54,
            v24,
            a16,
            v49,
            &v51);
    if ( v52 )
    {
      Ptr = v50->Ptr;
      v50->Ptr = v51;
      if ( Ptr )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
    }
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1143LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v32);
    }
    else
    {
      wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::operator=(&v46, v57.Ptr);
      if ( !v29 )
      {
LABEL_19:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v57);
        goto LABEL_20;
      }
      v49 = 0LL;
      v34 = *(_QWORD *)v57.Ptr;
      v50 = (_EVENT_DATA_DESCRIPTOR *)&v49;
      v51 = 0LL;
      v52 = 1;
      v32 = (*(__int64 (__fastcall **)(ULONGLONG, __int64 *, _QWORD, ULONGLONG *))(v34 + 328))(v57.Ptr, v29, a16, &v51);
      if ( v52 )
      {
        v35 = v50->Ptr;
        v50->Ptr = v51;
        if ( v35 )
        {
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v35 + 16LL))(v35);
        }
      }
      if ( v32 >= 0 )
      {
        wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::operator=(&v46, v49);
        *(_DWORD *)(a11 + 196) = 1;
        wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>(&v49);
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1152LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v32);
      wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>(&v49);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v57);
LABEL_45:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
    std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)&v48);
    v23 = v32;
    goto LABEL_46;
  }
  wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::operator=(&v46, a18);
  v31 = v49;
LABEL_20:
  v36 = RpcImpersonateClient(0LL);
  if ( v36 )
  {
    v23 = wil::details::in1diag3::Return_Win32(
            retaddr,
            1168LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)v36);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
    std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)&v48);
    goto LABEL_46;
  }
  v47[1] = 1;
  *(_QWORD *)(a11 + 152) = *(_QWORD *)v24;
  v54 = a11;
  v55 = 1;
  v37 = v46;
  if ( g_UseNewStreamManagementCodePath )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 104LL))(v46, a11 + 284);
    if ( v31 )
    {
      *(_DWORD *)(a11 + 288) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 16LL) + 16LL) + 18;
      *(_QWORD *)(a11 + 296) = *(_QWORD *)(*(_QWORD *)(v31 + 8) + 16LL);
    }
    else
    {
      v44 = *((_QWORD *)v24 + 2);
      if ( v44 )
      {
        *(_DWORD *)(a11 + 288) = *(unsigned __int16 *)(v44 + 16) + 18;
        *(_QWORD *)(a11 + 296) = *((_QWORD *)v24 + 2);
      }
    }
  }
  v38 = v56;
  v39 = (*(__int64 (__fastcall **)(__int64, const void **, __int64, ULONGLONG, unsigned int, __int64))(*(_QWORD *)v37 + 24LL))(
          v37,
          a2,
          a11,
          v58.Ptr,
          a16,
          v56);
  v32 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1193LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v39);
    wil::details::ScopeExitFn__lambda_4d32b7f4fd0b1f8d639690cdf3d35313___::_ScopeExitFn__lambda_4d32b7f4fd0b1f8d639690cdf3d35313___(&v54);
    wil::details::lambda_call__lambda_15af8d8cc10e76121fd4ef8a2ec9e537___::_lambda_call__lambda_15af8d8cc10e76121fd4ef8a2ec9e537___((__int64)v47);
    goto LABEL_45;
  }
  *(_DWORD *)(v38 + 1284) = *((_QWORD *)v24 + 10) != 0LL;
  if ( a2 )
  {
    v40 = a2 - 1;
  }
  else
  {
    v40 = 0LL;
  }
  (*((void (__fastcall **)(const void **, StreamGroupParams *, __int64))*v40 + 7))(v40, v24, v31);
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v41, &AudioResourceManager_Stream_Created, v42, 1u, &v58);
  }
  *(_QWORD *)(a11 + 152) = 0LL;
  RpcRevertToSelf();
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
  if ( v29 )
  {
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v29);
    operator delete(v29);
  }
  StreamGroupParams::~StreamGroupParams(v24);
  operator delete(v24);
  return 0LL;
}

/*
 * XREFs of AudioServerCreateStream
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetThreadLogonSessionStringSid@@YAJPEAPEAG@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___::_lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___
 */

__int64 __fastcall AudioServerCreateStream(
        char *a1,
        unsigned int a2,
        struct IMMDeviceVtbl *a3,
        struct IMMDeviceVtbl *a4,
        unsigned int a5,
        struct SYSTEM_AUDIO_STREAM *a6)
{
  __int64 (__fastcall *v10)(struct IAudioPolicyManager *, _QWORD, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 pftDueTime; // rbx
  unsigned int v15; // edi
  __int64 *v16; // rax
  RPC_STATUS v17; // ebx
  int ThreadLogonSessionStringSid; // eax
  HLOCAL v19; // rbx
  int Stream; // eax
  unsigned int v21; // edi
  __int64 v23; // rdx
  _BYTE v24[8]; // [rsp+40h] [rbp-79h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-71h] BYREF
  __int64 v26; // [rsp+50h] [rbp-69h] BYREF
  int v27; // [rsp+58h] [rbp-61h] BYREF
  _TP_TIMER *pv[7]; // [rsp+60h] [rbp-59h] BYREF
  GUID v29; // [rsp+98h] [rbp-21h] BYREF
  GUID ActivityId; // [rsp+A8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)&v29, a1);
  v26 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64 *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v26);
  v11 = v10(g_PolicyManager, 0LL, &v26);
  v12 = v11;
  if ( v11 < 0 )
  {
    v23 = 2899LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v11);
LABEL_19:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v26);
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v29);
    return v12;
  }
  v27 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, bool, _QWORD, int *))(*(_QWORD *)v26 + 152LL))(v26, a2 == 1, a5, &v27);
  v12 = v11;
  if ( v11 < 0 )
  {
    v23 = 2908LL;
    goto LABEL_12;
  }
  if ( !v27 )
  {
    v12 = -2005139338;
    goto LABEL_19;
  }
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v15 = g_AudioSrvWatchDogTimerInMs;
  v16 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v13,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v16[1],
    v15,
    (_TP_TIMER *)L"AudioServerCreateStream",
    pftDueTime);
  hMem = 0LL;
  v17 = RpcImpersonateClient(0LL);
  if ( v17 )
  {
    v12 = v17 | 0x80010000;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2923LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v12);
LABEL_16:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hMem);
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
    goto LABEL_19;
  }
  v24[1] = 1;
  ThreadLogonSessionStringSid = GetThreadLogonSessionStringSid((unsigned __int16 **)&hMem);
  v12 = ThreadLogonSessionStringSid;
  if ( ThreadLogonSessionStringSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2931LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)ThreadLogonSessionStringSid);
    wil::details::lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___::_lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___((__int64)v24);
    goto LABEL_16;
  }
  wil::details::lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___::_lambda_call__lambda_4fb8f97105e4204af9bd3fdc1394c3a7___((__int64)v24);
  v19 = hMem;
  Stream = CVADServer::CreateStream((__int64)a1, v26, a2, a3, a4, (__int64)hMem, a6);
  v21 = Stream;
  if ( Stream < 0 )
  {
    v12 = -2005139333;
    if ( Stream != -2005139333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2939LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)Stream);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hMem);
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
      v12 = v21;
      goto LABEL_19;
    }
    goto LABEL_16;
  }
  if ( v19 )
  {
    LocalFree(v19);
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v26);
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}

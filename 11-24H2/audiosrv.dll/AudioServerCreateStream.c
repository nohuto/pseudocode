/*
 * XREFs of AudioServerCreateStream
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetThreadLogonSessionStringSid@@YAJPEAPEAG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioServerCreateStream(
        _OWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rdi
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  _TP_TIMER **v15; // rax
  _TP_TIMER **v16; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v18; // edi
  struct AudioSrvTelemetryProvider *v19; // rax
  RPC_STATUS v20; // ebx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  int ThreadLogonSessionStringSid; // eax
  const char *v24; // r9
  const char *v25; // r9
  int Stream; // eax
  unsigned __int16 *v28; // [rsp+40h] [rbp-39h] BYREF
  void *v29; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall *v31)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-21h] BYREF
  _BYTE v32[16]; // [rsp+60h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = a6;
  v28 = a6;
  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v32, a1);
  v31 = 0LL;
  v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v31);
  v12 = v11(g_PolicyManager, 0LL, &v31);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v30 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD, _QWORD), bool, _QWORD, int *))(*(_QWORD *)v31 + 152LL))(
            v31,
            a2 == 1,
            a5,
            &v30);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2937LL;
      goto LABEL_5;
    }
    if ( !v30 )
    {
      v13 = -2005139338;
      goto LABEL_24;
    }
    v29 = 0LL;
    v15 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      pftDueTime = (__int64)g_AudioHealthMonitor;
      v18 = g_AudioSrvWatchDogTimerInMs;
      v19 = AudioSrvTelemetryProvider::Instance();
      v15 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v16,
              *((_TP_TIMER **)v19 + 1),
              v18,
              (_TP_TIMER *)L"AudioServerCreateStream",
              pftDueTime);
      v6 = v28;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v29, v15);
    v28 = 0LL;
    v20 = RpcImpersonateClient(0LL);
    if ( v20 )
    {
      v13 = v20 | 0x80010000;
      v21 = 2952LL;
      v22 = v13;
    }
    else
    {
      ThreadLogonSessionStringSid = GetThreadLogonSessionStringSid(&v28);
      v13 = ThreadLogonSessionStringSid;
      if ( ThreadLogonSessionStringSid < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2960LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)ThreadLogonSessionStringSid);
        if ( !RevertToSelf() )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xB8D,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            v24);
        }
        goto LABEL_13;
      }
      if ( !RevertToSelf() )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xB8D,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          v25);
      }
      Stream = CVADServer::CreateStream((__int64)a1, v31, a2, a3, a4, (__int64)v28, v6);
      v13 = Stream;
      if ( Stream >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v28);
        std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v29);
        v13 = 0;
        goto LABEL_24;
      }
      if ( (unsigned int)(Stream + 2005139335) <= 2 || Stream == -2005139370 )
      {
        goto LABEL_13;
      }
      v22 = (unsigned int)Stream;
      v21 = 2969LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v22);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v28);
    std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v29);
    goto LABEL_24;
  }
  v14 = 2928LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v12);
LABEL_24:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v13;
}

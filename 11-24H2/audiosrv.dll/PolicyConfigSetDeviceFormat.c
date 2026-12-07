/*
 * XREFs of PolicyConfigSetDeviceFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall PolicyConfigSetDeviceFormat(
        RPC_BINDING_HANDLE Binding,
        GUID *a2,
        const WCHAR *a3,
        unsigned __int16 *a4)
{
  _TP_TIMER **v7; // rax
  _TP_TIMER **v8; // r15
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  RPC_STATUS v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // ebx
  unsigned __int16 v26[2]; // [rsp+60h] [rbp-51h] BYREF
  unsigned int Pid; // [rsp+64h] [rbp-4Dh] BYREF
  unsigned int v28; // [rsp+68h] [rbp-49h] BYREF
  int v29; // [rsp+6Ch] [rbp-45h] BYREF
  int v30; // [rsp+70h] [rbp-41h] BYREF
  const WCHAR *v31; // [rsp+78h] [rbp-39h] BYREF
  void *v32; // [rsp+80h] [rbp-31h] BYREF
  GUID *v33; // [rsp+88h] [rbp-29h] BYREF
  const WCHAR *v34; // [rsp+90h] [rbp-21h] BYREF
  GUID v35; // [rsp+98h] [rbp-19h] BYREF
  GUID v36; // [rsp+A8h] [rbp-9h]
  GUID ActivityId; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v36 = *a2;
  ActivityId = v36;
  EtwEventActivityIdControl(4u, &ActivityId);
  v32 = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v7 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v8,
           *((_TP_TIMER **)v11 + 1),
           v10,
           (_TP_TIMER *)L"PolicyConfigSetDeviceFormat",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v32, v7);
  Pid = 0;
  v12 = I_RpcBindingInqLocalClientPID(Binding, &Pid);
  v13 = v12 | 0x80010000;
  v14 = -v12;
  if ( ((v14 != 0 ? v13 : 0) & 0x80000000) != 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2347LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      v14 != 0 ? (const char *)v13 : 0);
  }
  if ( a4 )
  {
    v15 = *a4;
    v35 = GUID_00000000_0000_0010_8000_00aa00389b71;
    v35.Data1 = v15;
    v16 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v16 > 4u && tlgKeywordOn((__int64)v16, 32LL) )
    {
      v31 = a3;
      v33 = &v35;
      v29 = *((_DWORD *)a4 + 2);
      v30 = *((_DWORD *)a4 + 1);
      v26[0] = a4[1];
      v34 = L"WFEX";
      v28 = Pid;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v17,
        byte_1801A680D,
        v18,
        v19,
        &v31,
        (__int64)&v28,
        &v34,
        (__int64)v26,
        (__int64)&v30,
        (__int64)&v29,
        (__int64 *)&v33);
    }
  }
  else
  {
    v20 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v20 > 4u && tlgKeywordOn((__int64)v20, 32LL) )
    {
      v28 = Pid;
      v31 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v21,
        byte_1801A6884,
        v22,
        v23,
        &v31,
        (__int64)&v28);
    }
  }
  v24 = (*(__int64 (__fastcall **)(CPolicyConfig *, const WCHAR *, unsigned __int16 *, _QWORD))(*(_QWORD *)g_PolicyConfig
                                                                                              + 48LL))(
          g_PolicyConfig,
          a3,
          a4,
          0LL);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v32);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v24;
}

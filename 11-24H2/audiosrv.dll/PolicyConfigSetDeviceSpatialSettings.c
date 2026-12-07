/*
 * XREFs of PolicyConfigSetDeviceSpatialSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@U1@U5@U2@U2@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@37446@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall PolicyConfigSetDeviceSpatialSettings(
        RPC_BINDING_HANDLE Binding,
        GUID *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // r15
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r9
  RPC_STATUS v16; // eax
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  _BYTE v30[2]; // [rsp+70h] [rbp-61h] BYREF
  __int16 v31; // [rsp+72h] [rbp-5Fh] BYREF
  unsigned __int16 v32; // [rsp+74h] [rbp-5Dh] BYREF
  unsigned int Pid; // [rsp+78h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+7Ch] [rbp-55h] BYREF
  int v35; // [rsp+80h] [rbp-51h] BYREF
  int v36; // [rsp+84h] [rbp-4Dh] BYREF
  int v37[2]; // [rsp+88h] [rbp-49h] BYREF
  const WCHAR *v38; // [rsp+90h] [rbp-41h] BYREF
  void *v39; // [rsp+98h] [rbp-39h] BYREF
  GUID *v40; // [rsp+A0h] [rbp-31h] BYREF
  const WCHAR *v41; // [rsp+A8h] [rbp-29h] BYREF
  GUID v42; // [rsp+B0h] [rbp-21h] BYREF
  GUID v43; // [rsp+C0h] [rbp-11h]
  GUID ActivityId; // [rsp+D0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v43 = *a2;
  ActivityId = v43;
  EtwEventActivityIdControl(4u, &ActivityId);
  v39 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v9,
           *((_TP_TIMER **)v12 + 1),
           v11,
           (_TP_TIMER *)L"PolicyConfigSetDeviceSpatialSettings",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v39, v8);
  if ( a4 )
  {
    Pid = 0;
    v16 = I_RpcBindingInqLocalClientPID(Binding, &Pid);
    v17 = v16 | 0x80010000;
    v18 = -v16;
    if ( ((v18 != 0 ? v17 : 0) & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3015LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        v18 != 0 ? (const char *)v17 : 0);
    }
    if ( a5 )
    {
      v19 = *a5;
      v42 = GUID_00000000_0000_0010_8000_00aa00389b71;
      v42.Data1 = v19;
      v20 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v20 > 4u && tlgKeywordOn((__int64)v20, 32LL) )
      {
        v38 = a3;
        v40 = &v42;
        v35 = *((_DWORD *)a5 + 2);
        v36 = *((_DWORD *)a5 + 1);
        v32 = a5[1];
        v41 = L"WFEX";
        v31 = *(_WORD *)(a4 + 68);
        *(_QWORD *)v37 = a4 + 12;
        v30[0] = *(_BYTE *)a4;
        v34 = Pid;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v21,
          byte_1801A672E,
          v22,
          v23,
          &v38,
          (__int64)&v34,
          (__int64)v30,
          (__int64 *)v37,
          (__int64)&v31,
          &v41,
          (__int64)&v32,
          (__int64)&v36,
          (__int64)&v35,
          (__int64 *)&v40);
      }
    }
    else
    {
      v24 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v24 > 4u && tlgKeywordOn((__int64)v24, 32LL) )
      {
        v31 = *(_WORD *)(a4 + 68);
        v38 = (const WCHAR *)(a4 + 12);
        v30[0] = *(_BYTE *)a4;
        v34 = Pid;
        *(_QWORD *)v37 = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
          v25,
          byte_1801A66BD,
          v26,
          v27,
          (const WCHAR **)v37,
          (__int64)&v34,
          (__int64)v30,
          (__int64 *)&v38,
          (__int64)&v31);
      }
    }
    v28 = (*(__int64 (__fastcall **)(CPolicyConfig *, const WCHAR *, __int64, unsigned __int16 *))(*(_QWORD *)g_PolicyConfig
                                                                                                 + 280LL))(
            g_PolicyConfig,
            a3,
            a4,
            a5);
    v13 = v28;
    if ( v28 >= 0 )
    {
      v13 = 0;
      goto LABEL_18;
    }
    v15 = (unsigned int)v28;
    v14 = 3045LL;
  }
  else
  {
    v13 = -2147467261;
    v14 = 3012LL;
    v15 = 2147500035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)v15);
LABEL_18:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v39);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v13;
}

/*
 * XREFs of PolicyConfigSetDeviceFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall PolicyConfigSetDeviceFormat(__int64 a1, GUID *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 *v13; // rax
  _DWORD *v14; // rbx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rax
  _DWORD *v19; // rbx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ebx
  unsigned __int16 v25; // [rsp+60h] [rbp-71h] BYREF
  int v26; // [rsp+64h] [rbp-6Dh] BYREF
  __int64 v27; // [rsp+68h] [rbp-69h] BYREF
  int v28; // [rsp+70h] [rbp-61h] BYREF
  int v29; // [rsp+74h] [rbp-5Dh] BYREF
  __int64 v30; // [rsp+78h] [rbp-59h] BYREF
  __int64 v31; // [rsp+80h] [rbp-51h] BYREF
  __int64 v32; // [rsp+88h] [rbp-49h] BYREF
  _TP_TIMER *pv[7]; // [rsp+90h] [rbp-41h] BYREF
  GUID v34; // [rsp+C8h] [rbp-9h] BYREF
  GUID v35; // [rsp+D8h] [rbp+7h]
  GUID ActivityId; // [rsp+E8h] [rbp+17h] BYREF

  v35 = *a2;
  ActivityId = v35;
  EtwEventActivityIdControl(4u, &ActivityId);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v8 = g_AudioSrvWatchDogTimerInMs;
  v10 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v9,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v10[1],
    v8,
    (_TP_TIMER *)L"PolicyConfigSetDeviceFormat",
    pftDueTime);
  v27 = 0LL;
  if ( (*(int (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager + 32LL))(
         g_PolicyManager,
         a1,
         &v27) >= 0 )
  {
    if ( a4 )
    {
      v12 = *a4;
      v34 = GUID_00000000_0000_0010_8000_00aa00389b71;
      v34.Data1 = v12;
      v13 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
              v11,
              _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
      v14 = (_DWORD *)v13[1];
      if ( *v14 > 4u && tlgKeywordOn(v13[1], 32LL) )
      {
        v31 = (__int64)&v34;
        v28 = *((_DWORD *)a4 + 2);
        v29 = *((_DWORD *)a4 + 1);
        v25 = a4[1];
        v32 = (__int64)L"WFEX";
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
        v30 = a3;
        v26 = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          (__int64)v14,
          (unsigned __int8 *)dword_180193B18,
          v16,
          v17,
          (const WCHAR **)&v30,
          (__int64)&v26,
          (const WCHAR **)&v32,
          (__int64)&v25,
          (__int64)&v29,
          (__int64)&v28,
          &v31);
      }
    }
    else
    {
      v18 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
              v11,
              _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
      v19 = (_DWORD *)v18[1];
      if ( *v19 > 4u && tlgKeywordOn(v18[1], 32LL) )
      {
        v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
        v30 = a3;
        v26 = v20;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v19,
          (unsigned __int8 *)dword_180193B8F,
          v21,
          v22,
          (const WCHAR **)&v30,
          (__int64)&v26);
      }
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v27);
  v23 = (*(__int64 (__fastcall **)(CPolicyConfig *, __int64, unsigned __int16 *, _QWORD))(*(_QWORD *)g_PolicyConfig
                                                                                        + 48LL))(
          g_PolicyConfig,
          a3,
          a4,
          0LL);
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v23;
}

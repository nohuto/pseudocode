/*
 * XREFs of ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::InitializeSilenceMonitorInterface(
        CPipeInstance *this,
        struct CProcessNode *a2,
        struct IAudioProcessingObject *a3)
{
  int v5; // ebx
  __int64 v7; // rdx
  void (*v8)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID pv; // [rsp+20h] [rbp-19h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-11h] BYREF
  LPVOID Context; // [rsp+30h] [rbp-9h] BYREF
  __int64 v12; // [rsp+38h] [rbp-1h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+40h] [rbp+7h] BYREF
  int v14; // [rsp+48h] [rbp+Fh]
  _OWORD v15[2]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v16; // [rsp+70h] [rbp+37h]
  __int64 v17; // [rsp+80h] [rbp+47h]

  v12 = 0LL;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v17 = 0LL;
  pv = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_22150b0d_ab8e_4f85_bd9a_8580e3b290f1,
         &v12) >= 0 )
  {
    LODWORD(v15[0]) = 56;
    *(GUID *)((char *)v15 + 4) = GUID_693badea_1eb1_4013_b799_285f624a55bd;
    mmdDevGetInstanceIdFromMMDeviceId(*((_QWORD *)this + 24), (__int64)&pv);
    *((_QWORD *)&v15[1] + 1) = pv;
    v16 = *(_OWORD *)((char *)this + 296);
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v13 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1400D06A0;
      qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
      qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
      v14 = 0;
      wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v13, v7, v8);
    }
    v17 = *((_QWORD *)Context + 1);
    v5 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, _OWORD *))a3->lpVtbl->Initialize)(
           a3,
           56LL,
           v15);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x31u,
          (__int64)&WPP_605b3f8256e536826e03e3a93e9cec6e_Traceguids,
          v5);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::InitializeSilenceMonitorInterface", 3914, v5);
    }
  }
  else
  {
    v5 = 0;
  }
  CoTaskMemFree(pv);
  pv = 0LL;
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v12);
  return (unsigned int)v5;
}

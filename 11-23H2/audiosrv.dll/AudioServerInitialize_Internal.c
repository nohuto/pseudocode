/*
 * XREFs of ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 * Callers:
 *     asm_AudioServerInitializeStream
 *     AudioServerInitialize
 * Callees:
 *     ??$MakeAndInitialize@VCVADServer@@V1@PEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Details@WRL@Microsoft@@YAJPEAPEAVCVADServer@@$$QEAPEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCVADServer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?CheckADGStatus@CAudioDGProcess@@QEAAJXZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___::_lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AudioServerInitialize_Internal(
        void *a1,
        unsigned __int16 *a2,
        enum _AUDCLNT_SHAREMODE a3,
        int a4,
        const struct tWAVEFORMATEX *a5,
        const struct _GUID *a6,
        GUID *a7,
        unsigned __int16 **a8,
        struct IProcessSubmixProxy *a9,
        void **a10)
{
  __int64 pftDueTime; // rbx
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 *v15; // rax
  LPCRITICAL_SECTION v16; // rbx
  CAudioDGProcess *v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 (__fastcall *v20)(struct IAudioPolicyManager *, void *, struct IAudioProcess **); // rbx
  int v21; // eax
  DWORD v22; // eax
  int v23; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // ebx
  struct IAudioProcess *v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  enum _AUDCLNT_SHAREMODE v31; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int64 *v32; // [rsp+70h] [rbp-90h] BYREF
  struct IAudioProcess *v33; // [rsp+78h] [rbp-88h] BYREF
  struct IProcessSubmixProxy *v34; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 **v35; // [rsp+88h] [rbp-78h] BYREF
  IID *v36; // [rsp+90h] [rbp-70h] BYREF
  const struct _GUID *v37; // [rsp+98h] [rbp-68h] BYREF
  const struct tWAVEFORMATEX *v38; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v39; // [rsp+A8h] [rbp-58h] BYREF
  _TP_TIMER *pv[7]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v41; // [rsp+E8h] [rbp-18h] BYREF
  GUID ActivityId; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v39 = a2;
  v31 = a3;
  v30 = a4;
  v38 = a5;
  v37 = a6;
  v36 = a7;
  v35 = a8;
  v34 = a9;
  v41 = *a7;
  ActivityId = *a7;
  EtwEventActivityIdControl(4u, &ActivityId);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v13 = g_AudioSrvWatchDogTimerInMs;
  v15 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v14,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v15[1],
    v13,
    (_TP_TIMER *)L"AudioServerInitialize_Internal",
    pftDueTime);
  *a10 = 0LL;
  v16 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  v33 = (struct IAudioProcess *)v16;
  if ( ++LODWORD(v16[1].DebugInfo) == 1 )
  {
    CAudioDGProcess::CancelADGTerminationTimer(v16);
    CAudioDGProcess::InstantiateADG((CAudioDGProcess *)v16);
  }
  LeaveCriticalSection(v16);
  v29[1] = 1;
  v18 = CAudioDGProcess::CheckADGStatus(v17);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v28 = 0LL;
    v20 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, void *, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                  + 32LL);
    wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)&v28);
    v21 = v20(g_PolicyManager, a1, &v28);
    v19 = v21;
    if ( v21 < 0 )
    {
      v25 = (unsigned int)v21;
      v26 = 2646LL;
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v28 + 40LL))(v28);
      if ( (unsigned int)IsProcessAllowed(v22, a2) )
      {
        if ( !a9
          || (v27 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v28 + 48LL))(v28),
              (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)a9 + 216LL))(a9) == v27) )
        {
          v33 = v28;
          v32 = 0LL;
          v23 = Microsoft::WRL::Details::MakeAndInitialize<CVADServer,CVADServer,IAudioProcess *,unsigned short const * &,enum _AUDCLNT_SHAREMODE &,unsigned long &,tWAVEFORMATEX const * &,_GUID const * &,VadServerSettings * &,unsigned short * * &,IProcessSubmixProxy * &>(
                  &v32,
                  &v33,
                  &v39,
                  &v31,
                  (unsigned int *)&v30,
                  &v38,
                  &v37,
                  &v36,
                  &v35,
                  &v34);
          v19 = v23;
          if ( v23 >= 0 )
          {
            *a10 = (void *)v32;
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v28);
            CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
            EtwEventActivityIdControl(4u, &ActivityId);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2654LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v23);
          wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((__int64 *)&v32);
          goto LABEL_16;
        }
        v19 = -2147024891;
        v25 = 2147942405LL;
        v26 = 2650LL;
      }
      else
      {
        v19 = -2147024891;
        v25 = 2147942405LL;
        v26 = 2648LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v25);
LABEL_16:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v28);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2642LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v18);
LABEL_17:
  wil::details::lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___::_lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___((__int64)v29);
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v41);
  return v19;
}

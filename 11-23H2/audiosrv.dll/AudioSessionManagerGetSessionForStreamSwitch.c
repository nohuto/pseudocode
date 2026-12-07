/*
 * XREFs of AudioSessionManagerGetSessionForStreamSwitch
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDuckingOptOutPreference@CAudioSession@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioSessionManagerGetSessionForStreamSwitch(__int64 *a1, char *a2, _QWORD *a3)
{
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  __int64 *v8; // rax
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  char *v13; // rcx
  int v14; // eax
  _RTL_RUN_ONCE *v15; // rbx
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  CAudioSession *v19; // rbx
  int v20; // eax
  int v21; // edi
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rsi
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rdi
  unsigned int v24; // eax
  bool v26; // [rsp+40h] [rbp-89h] BYREF
  CAudioSession *v27; // [rsp+48h] [rbp-81h] BYREF
  struct IAudioProcess *v28; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-6Dh] BYREF
  __int64 v31; // [rsp+60h] [rbp-69h] BYREF
  _TP_TIMER *pv[7]; // [rsp+68h] [rbp-61h] BYREF
  const wchar_t *v33[10]; // [rsp+A0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  pftDueTime = (__int64)g_AudioHealthMonitor;
  v7 = g_AudioSrvWatchDogTimerInMs;
  v8 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         (__int64)a1,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v8[1],
    v7,
    (_TP_TIMER *)L"AudioSessionManagerGetSessionForStreamSwitch",
    pftDueTime);
  *a3 = 0LL;
  v9 = *a1;
  v28 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                + 32LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)&v28);
  v11 = v10(g_PolicyManager, 0LL, &v28);
  v12 = v11;
  if ( v11 >= 0 )
  {
    CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v33);
    v13 = (char *)(*(_QWORD *)v9 + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)v9 + 40LL) >= 8uLL )
    {
      v13 = *(char **)v13;
    }
    v14 = CAudioSession::ParseStreamSwitchId(v13, a2, (struct CAudioSessionInstanceId *)v33, &v30, &v29, &v26);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v15 = *(_RTL_RUN_ONCE **)(*(_QWORD *)v9 + 96LL);
      v27 = 0LL;
      v16 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v28 + 40LL))(v28);
      v17 = CAudioSessionManager::CreateAudioSession(v15, v28, v33, v30, v29, v16, &v27);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v19 = v27;
        if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v27 + 1) + 56LL))((char *)v27 + 8) )
        {
          v20 = CAudioSession::SetDuckingOptOutPreference(v19, v26);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1631LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v20);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
            CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v33);
            v12 = v21;
            goto LABEL_17;
          }
        }
        v22 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *))(*(_QWORD *)v9 + 96LL);
        v23 = **v22;
        v24 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v28 + 40LL))(v28);
        v17 = v23(v22, v24, 0LL, v19, &v31);
        v12 = v17;
        if ( v17 >= 0 )
        {
          *a3 = v31;
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
          CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v33);
          v12 = 0;
          goto LABEL_17;
        }
        v18 = 1638LL;
      }
      else
      {
        v18 = 1623LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1617LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v14);
    }
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v33);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1606LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_17:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v28);
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  return v12;
}

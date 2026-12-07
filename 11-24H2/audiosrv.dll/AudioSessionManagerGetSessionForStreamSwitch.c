/*
 * XREFs of AudioSessionManagerGetSessionForStreamSwitch
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDuckingOptOutPreference@CAudioSession@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioSessionManagerGetSessionForStreamSwitch(__int64 *a1, char *a2, _QWORD *a3)
{
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  const unsigned __int16 *v15; // rax
  int v16; // eax
  _RTL_RUN_ONCE *v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  CAudioSession *v21; // rbx
  int v22; // eax
  int v23; // edi
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rsi
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rdi
  unsigned int v26; // eax
  bool v28; // [rsp+40h] [rbp-69h] BYREF
  CAudioSession *v29; // [rsp+48h] [rbp-61h] BYREF
  struct IAudioProcess *v30; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-4Dh] BYREF
  __int64 v33; // [rsp+60h] [rbp-49h] BYREF
  void *v34; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v35[80]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v34 = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v6 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v7,
           *((_TP_TIMER **)v10 + 1),
           v9,
           (_TP_TIMER *)L"AudioSessionManagerGetSessionForStreamSwitch",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v34, v6);
  *a3 = 0LL;
  v11 = *a1;
  v30 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v30);
  v13 = v12(g_PolicyManager, 0LL, &v30);
  v14 = v13;
  if ( v13 >= 0 )
  {
    CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v35);
    v32 = 0;
    v31 = 0;
    v28 = 0;
    v15 = (const unsigned __int16 *)std::wstring::c_str(*(_QWORD *)v11 + 16LL);
    v16 = CAudioSession::ParseStreamSwitchId(v15, a2, (struct CAudioSessionInstanceId *)v35, &v32, &v31, &v28);
    v14 = v16;
    if ( v16 >= 0 )
    {
      v17 = *(_RTL_RUN_ONCE **)(*(_QWORD *)v11 + 96LL);
      v29 = 0LL;
      v18 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v30 + 40LL))(v30);
      v19 = CAudioSessionManager::CreateAudioSession(
              v17,
              v30,
              (struct CAudioSessionInstanceId *)v35,
              v32,
              v31,
              v18,
              &v29);
      v14 = v19;
      if ( v19 >= 0 )
      {
        v21 = v29;
        if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v29 + 1) + 56LL))((char *)v29 + 8) )
        {
          v22 = CAudioSession::SetDuckingOptOutPreference(v21, v28);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1683LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v22);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v29);
            CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v35);
            v14 = v23;
            goto LABEL_17;
          }
        }
        v33 = 0LL;
        v24 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *))(*(_QWORD *)v11 + 96LL);
        v25 = **v24;
        v26 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v30 + 40LL))(v30);
        v19 = v25(v24, v26, 0LL, v21, &v33);
        v14 = v19;
        if ( v19 >= 0 )
        {
          *a3 = v33;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v29);
          CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v35);
          v14 = 0;
          goto LABEL_17;
        }
        v20 = 1690LL;
      }
      else
      {
        v20 = 1675LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v19);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v29);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1669LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v16);
    }
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v35);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1658LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_17:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v30);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v34);
  return v14;
}

/*
 * XREFs of AudioSessionManagerGetAudioSessions
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerGetAudioSessions(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _TP_TIMER **v8; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rbx
  _QWORD *v13; // rdi
  int v15; // eax
  unsigned int v16; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"AudioSessionManagerGetAudioSessions",
            pftDueTime);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD **)a1;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 112LL))(*(_QWORD *)(*(_QWORD *)a1 + 8LL)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1487LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)0x80070005LL);
    if ( v12 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v12);
      operator delete(v12, (const struct std::nothrow_t *)0x38);
    }
    return 2147942405LL;
  }
  else
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(**(_QWORD **)(*v13 + 96LL) + 32LL))(
            *(_QWORD *)(*v13 + 96LL),
            v13[1],
            a2,
            a3,
            a4);
    v16 = v15;
    if ( v15 >= 0 )
    {
      if ( v12 )
      {
        CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v12);
        operator delete(v12, (const struct std::nothrow_t *)0x38);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1489LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v15);
      if ( v12 )
      {
        CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v12);
        operator delete(v12, (const struct std::nothrow_t *)0x38);
      }
      return v16;
    }
  }
}

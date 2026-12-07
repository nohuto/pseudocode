/*
 * XREFs of AudioVolumeSetMute
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioVolumeSetMute(_QWORD *a1, GUID *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _TP_TIMER **v8; // rbx
  _TP_TIMER **v9; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  unsigned int v13; // ebx
  void *v15; // [rsp+30h] [rbp-68h] BYREF
  GUID v16; // [rsp+38h] [rbp-60h]
  GUID ActivityId; // [rsp+48h] [rbp-50h] BYREF

  v16 = *a2;
  ActivityId = v16;
  EtwEventActivityIdControl(4u, &ActivityId);
  v8 = 0LL;
  v15 = 0LL;
  v9 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v9,
           *((_TP_TIMER **)v12 + 1),
           v11,
           (_TP_TIMER *)L"AudioVolumeSetMute",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v15, v8);
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*a1 + 144LL))(*a1, a3, a4, a5);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v15);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v13;
}

/*
 * XREFs of PolicyConfigGetEndpointExtendedSpatialLicenseInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PolicyConfigGetEndpointExtendedSpatialLicenseInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _TP_TIMER **v4; // rbx
  _TP_TIMER **v8; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  unsigned int v12; // ebx
  void *v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v14[0] = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v8,
           *((_TP_TIMER **)v11 + 1),
           v10,
           (_TP_TIMER *)L"PolicyConfigGetEndpointExtendedSpatialLicenseInfo",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v14, v4);
  v12 = (*(__int64 (__fastcall **)(CPolicyConfig *, __int64, _QWORD, __int64))(*(_QWORD *)g_PolicyConfig + 288LL))(
          g_PolicyConfig,
          a2,
          a3,
          a4);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v14);
  return v12;
}

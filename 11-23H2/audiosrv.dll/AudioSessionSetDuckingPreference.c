/*
 * XREFs of AudioSessionSetDuckingPreference
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AudioSessionSetDuckingPreference(__int64 *a1, unsigned __int8 a2)
{
  __int64 v2; // r14
  __int64 pftDueTime; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  _TP_TIMER *pv[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *a1;
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v4 = g_AudioSrvWatchDogTimerInMs;
  v5 = a2;
  v6 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         (__int64)a1,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v6[1],
    v4,
    (_TP_TIMER *)L"AudioSessionSetDuckingPreference",
    pftDueTime);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 280LL))(v2, v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioSessionSetDuckingPreference", 2510, v7);
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  return v8;
}

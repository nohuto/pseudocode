/*
 * XREFs of s_pbmReportAppInteractivityChange
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 */

__int64 __fastcall s_pbmReportAppInteractivityChange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  __int64 *v10; // rax
  unsigned int v11; // ebx
  _TP_TIMER *pv[8]; // [rsp+30h] [rbp-58h] BYREF

  pftDueTime = (__int64)g_AudioHealthMonitor;
  v6 = g_AudioSrvWatchDogTimerInMs;
  v10 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          a1,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v10[1],
    v6,
    (_TP_TIMER *)L"s_pbmReportAppInteractivityChange",
    pftDueTime);
  if ( (unsigned int)IsPbmReportAppInteractivityChangeSupported() )
  {
    v11 = PbmReportAppInteractivityChange(a1, a2, a3, a4);
  }
  else
  {
    v11 = 0;
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  return v11;
}

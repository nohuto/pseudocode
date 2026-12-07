/*
 * XREFs of AudioServerGetChannelCount
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetChannelCount@CVADServer@@UEAAJPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerGetChannelCount(CVADServer *this, unsigned int *a2)
{
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 *v7; // rax
  int ChannelCount; // eax
  unsigned int v9; // ebx
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-30h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v12, (char *)this);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v5 = g_AudioSrvWatchDogTimerInMs;
  v7 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v6,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v7[1],
    v5,
    (_TP_TIMER *)L"AudioServerGetChannelCount",
    pftDueTime);
  ChannelCount = CVADServer::GetChannelCount(this, a2);
  v9 = ChannelCount;
  if ( ChannelCount < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetChannelCount", 3154, ChannelCount);
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v9;
}

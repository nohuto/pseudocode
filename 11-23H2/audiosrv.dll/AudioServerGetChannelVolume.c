/*
 * XREFs of AudioServerGetChannelVolume
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetChannelVolume@CVADServer@@UEAAJIPEAM@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerGetChannelVolume(CVADServer *this, unsigned int a2, float *a3)
{
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 *v9; // rax
  int ChannelVolume; // eax
  unsigned int v11; // ebx
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+68h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-40h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v14, (char *)this);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v7 = g_AudioSrvWatchDogTimerInMs;
  v9 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v8,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v9[1],
    v7,
    (_TP_TIMER *)L"AudioServerGetChannelVolume",
    pftDueTime);
  ChannelVolume = CVADServer::GetChannelVolume(this, a2, a3);
  v11 = ChannelVolume;
  if ( ChannelVolume < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetChannelVolume", 3242, ChannelVolume);
  }
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v11;
}

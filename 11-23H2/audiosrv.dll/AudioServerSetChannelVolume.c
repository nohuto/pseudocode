/*
 * XREFs of AudioServerSetChannelVolume
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetChannelVolume@CVADServer@@UEAAJIMPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetChannelVolume(CVADServer *this, unsigned int a2, float a3, int *a4)
{
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-98h] BYREF
  GUID v15; // [rsp+68h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)&v15, (char *)this);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v8 = g_AudioSrvWatchDogTimerInMs;
  v10 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v9,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v10[1],
    v8,
    (_TP_TIMER *)L"AudioServerSetChannelVolume",
    pftDueTime);
  v11 = CVADServer::SetChannelVolume(this, a2, a3, a4);
  v12 = v11;
  if ( v11 >= 0 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3197LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v11);
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v15);
    return v12;
  }
}

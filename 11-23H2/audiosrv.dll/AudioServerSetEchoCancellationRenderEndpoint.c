/*
 * XREFs of AudioServerSetEchoCancellationRenderEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEchoCancellationRenderEndpoint@CVADServer@@UEAAJ_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetEchoCancellationRenderEndpoint(CVADServer *this, __int64 a2, char *a3)
{
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // ebx
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-88h] BYREF
  GUID v15; // [rsp+68h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)&v15, (char *)this);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v7 = g_AudioSrvWatchDogTimerInMs;
  v9 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v8,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v9[1],
    v7,
    (_TP_TIMER *)L"AudioServerSetEchoCancellationRenderEndpoint",
    pftDueTime);
  v10 = CVADServer::SetEchoCancellationRenderEndpoint(this, a2, a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  else
  {
    v12 = -2005139336;
    if ( v10 != -2005139336 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5451LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v10);
      v12 = v11;
    }
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v15);
    return v12;
  }
}

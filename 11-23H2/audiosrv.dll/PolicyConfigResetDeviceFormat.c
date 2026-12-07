/*
 * XREFs of PolicyConfigResetDeviceFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PolicyConfigResetDeviceFormat(__int64 a1, GUID *a2, __int64 a3)
{
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 *v7; // rax
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-68h] BYREF
  GUID v10; // [rsp+68h] [rbp-30h]
  GUID ActivityId; // [rsp+78h] [rbp-20h] BYREF

  v10 = *a2;
  ActivityId = v10;
  EtwEventActivityIdControl(4u, &ActivityId);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v5 = g_AudioSrvWatchDogTimerInMs;
  v7 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v6,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v7[1],
    v5,
    (_TP_TIMER *)L"PolicyConfigResetDeviceFormat",
    pftDueTime);
  LODWORD(pftDueTime) = (*(__int64 (__fastcall **)(CPolicyConfig *, __int64))(*(_QWORD *)g_PolicyConfig + 40LL))(
                          g_PolicyConfig,
                          a3);
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)pftDueTime;
}

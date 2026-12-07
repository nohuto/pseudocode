/*
 * XREFs of AudioVolumeSetChannelVolumeLevelScalar
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AudioVolumeSetChannelVolumeLevelScalar(
        _QWORD *a1,
        GUID *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // r8
  _TP_TIMER *pv[7]; // [rsp+30h] [rbp-98h] BYREF
  GUID v15; // [rsp+68h] [rbp-60h]
  GUID ActivityId; // [rsp+78h] [rbp-50h] BYREF

  v15 = *a2;
  ActivityId = v15;
  EtwEventActivityIdControl(4u, &ActivityId);
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v9 = g_AudioSrvWatchDogTimerInMs;
  v11 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v10,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v11[1],
    v9,
    (_TP_TIMER *)L"AudioVolumeSetChannelVolumeLevelScalar",
    pftDueTime);
  LODWORD(pftDueTime) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 96LL))(
                          *a1,
                          a3,
                          v12,
                          a5,
                          a6);
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)pftDueTime;
}

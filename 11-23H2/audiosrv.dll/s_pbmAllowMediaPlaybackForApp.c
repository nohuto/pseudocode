/*
 * XREFs of s_pbmAllowMediaPlaybackForApp
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall s_pbmAllowMediaPlaybackForApp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  unsigned int v8; // esi
  __int64 *v9; // rax
  unsigned int v10; // eax
  _TP_TIMER *pv[8]; // [rsp+30h] [rbp-58h] BYREF

  pftDueTime = (__int64)g_AudioHealthMonitor;
  v5 = g_AudioSrvWatchDogTimerInMs;
  v8 = 0;
  v9 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         a1,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v9[1],
    v5,
    (_TP_TIMER *)L"s_pbmAllowMediaPlaybackForApp",
    pftDueTime);
  if ( (unsigned int)IsPbmAllowMediaPlaybackForAppSupported() )
  {
    v10 = PbmAllowMediaPlaybackForApp(a1, a2, a3);
LABEL_5:
    v8 = v10;
    goto LABEL_6;
  }
  if ( g_PolicyManager )
  {
    v10 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 176LL))(
            g_PolicyManager,
            a2);
    goto LABEL_5;
  }
LABEL_6:
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  return v8;
}

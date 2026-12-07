/*
 * XREFs of s_afxCloseAudioEffectsWatcher
 * Callers:
 *     HAUDIOEFFECTSWATCHER_rundown
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ?attach@?$com_ptr_t@UIAudioEffectsWatcher@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIAudioEffectsWatcher@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 */

char __fastcall s_afxCloseAudioEffectsWatcher(unsigned __int64 *a1)
{
  __int64 pftDueTime; // rbx
  unsigned int v2; // edi
  __int64 *v4; // rax
  unsigned __int64 v5; // rax
  _TP_TIMER *pv[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+80h] [rbp+8h] BYREF

  pftDueTime = (__int64)g_AudioHealthMonitor;
  v2 = g_AudioSrvWatchDogTimerInMs;
  v4 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         (__int64)a1,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  CWatchdogTimer<1>::CWatchdogTimer<1>(
    pv,
    (_TP_TIMER *)v4[1],
    v2,
    (_TP_TIMER *)L"s_afxCloseAudioEffectsWatcher",
    pftDueTime);
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = *a1;
    v8 = 0LL;
    wil::com_ptr_t<IAudioEffectsWatcher,wil::err_returncode_policy>::attach(
      &v8,
      (v5 + 8) & ((unsigned __int128)-(__int128)v5 >> 64));
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v8);
    CoUninitialize();
  }
  *a1 = 0LL;
  return CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
}

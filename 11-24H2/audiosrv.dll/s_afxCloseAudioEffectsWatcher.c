/*
 * XREFs of s_afxCloseAudioEffectsWatcher
 * Callers:
 *     HAUDIOEFFECTSWATCHER_rundown
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?attach@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIVolumeStrip@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

void __fastcall s_afxCloseAudioEffectsWatcher(unsigned __int64 *a1)
{
  _TP_TIMER **v2; // rax
  _TP_TIMER **v3; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  struct AudioSrvTelemetryProvider *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v5 = g_AudioSrvWatchDogTimerInMs;
    v6 = AudioSrvTelemetryProvider::Instance();
    v2 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v3,
           *((_TP_TIMER **)v6 + 1),
           v5,
           (_TP_TIMER *)L"s_afxCloseAudioEffectsWatcher",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v9, v2);
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v7 = *a1;
    v8 = 0LL;
    wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::attach(
      &v8,
      (v7 + 8) & ((unsigned __int128)-(__int128)v7 >> 64));
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v8);
    CoUninitialize();
  }
  *a1 = 0LL;
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v9);
}

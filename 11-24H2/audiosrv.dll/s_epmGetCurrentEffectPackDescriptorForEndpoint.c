/*
 * XREFs of s_epmGetCurrentEffectPackDescriptorForEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall s_epmGetCurrentEffectPackDescriptorForEndpoint(
        __int64 a1,
        const unsigned __int16 *a2,
        struct EffectPackDescriptor *a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  CPolicyConfig *v10; // rcx
  int CurrentEffectPackDescriptorForEndpoint; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v6,
           *((_TP_TIMER **)v9 + 1),
           v8,
           (_TP_TIMER *)L"s_epmGetCurrentEffectPackDescriptorForEndpoint",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v15, v5);
  CurrentEffectPackDescriptorForEndpoint = CPolicyConfig::GetCurrentEffectPackDescriptorForEndpoint(v10, a2, a3);
  v12 = CurrentEffectPackDescriptorForEndpoint;
  if ( CurrentEffectPackDescriptorForEndpoint >= 0 )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2833LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)CurrentEffectPackDescriptorForEndpoint);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v15);
  return v12;
}

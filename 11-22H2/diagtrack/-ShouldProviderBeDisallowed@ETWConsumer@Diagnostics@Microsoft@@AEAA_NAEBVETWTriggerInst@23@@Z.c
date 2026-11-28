/*
 * XREFs of ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800385DC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800398A0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800AF5DC (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180133BF0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *v5; // rbp
  char v6; // bl
  int v7; // r9d
  __int16 v8; // ax
  bool v9; // zf
  int v10; // eax
  const char *v11; // r9
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  unsigned int v14; // [rsp+20h] [rbp-48h]
  double v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = (RTL_SRWLOCK *)xmmword_180459130;
  v6 = 1;
  if ( !BYTE4(qword_18045929A) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC07,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x15,
      v14);
  AcquireSRWLockShared((PSRWLOCK)(xmmword_180459130 + 544));
  v8 = *(_WORD *)((char *)a2 + 289);
  if ( !(_BYTE)v8 || (v9 = HIBYTE(v8) == 2, v10 = 584, !v9) )
    v10 = 552;
  LOBYTE(v7) = 1;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings((unsigned int)&v15, v10 + (_DWORD)v5, (_DWORD)a2, v7, 1);
  if ( v5 != (RTL_SRWLOCK *)-544LL )
    ReleaseSRWLockShared(v5 + 68);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v11);
  if ( v15 + *(double *)(xmmword_180459130 + 624) > 100.0 )
    return 0;
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(ScenarioManager, a2) )
    return 0;
  return v6;
}

/*
 * XREFs of ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B7988
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7BE0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B92E0 (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *v5; // r14
  char v6; // bl
  int v7; // r9d
  __int16 v8; // ax
  bool v9; // zf
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  unsigned int v16; // [rsp+20h] [rbp-48h]
  double v17; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x53,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = (RTL_SRWLOCK *)qword_180404A18;
  v6 = 1;
  if ( !BYTE4(qword_180404B6A) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xBC9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x15,
      v16);
  AcquireSRWLockShared((PSRWLOCK)(qword_180404A18 + 544));
  v8 = *(_WORD *)((char *)a2 + 273);
  if ( !(_BYTE)v8 || (v9 = HIBYTE(v8) == 2, v10 = 584, !v9) )
    v10 = 552;
  LOBYTE(v7) = 1;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings((unsigned int)&v17, (_DWORD)v5 + v10, (_DWORD)a2, v7, 1);
  if ( v5 != (RTL_SRWLOCK *)-544LL )
    ReleaseSRWLockShared(v5 + 68);
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x53,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v13);
  if ( v17 + *(double *)(qword_180404A18 + 624) > 100.0 )
    return 0;
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v11,
                      v12,
                      v13);
  if ( Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(ScenarioManager, a2) )
    return 0;
  return v6;
}

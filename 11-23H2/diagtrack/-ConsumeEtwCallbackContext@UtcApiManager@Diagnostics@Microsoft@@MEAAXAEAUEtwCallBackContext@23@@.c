/*
 * XREFs of ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x1801F72B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801A0218 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801EED20 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::ConsumeEtwCallbackContext(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::ScenarioManager *v5; // rcx
  DWORD InitialSettingsReadyMaxWait; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v15; // r9
  Microsoft::Diagnostics::ETWConsumer *v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    (__int64)a2,
    a3,
    a4);
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v5);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v7,
                      v8,
                      v9);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), InitialSettingsReadyMaxWait) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x17C9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v13);
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v11,
                      v12,
                      v13);
  v16 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                  (__int64)TriggerListener,
                                                  &v17,
                                                  1LL,
                                                  v15);
  if ( v18 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v18);
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v16, a2);
}

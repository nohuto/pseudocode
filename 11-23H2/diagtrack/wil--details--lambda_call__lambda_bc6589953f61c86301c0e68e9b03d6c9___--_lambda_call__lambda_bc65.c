/*
 * XREFs of wil::details::lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___::_lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___ @ 0x180161658
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$5 @ 0x180352635 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___::_lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            a2,
                            a3,
                            a4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, ScenarioObjectCache);
    *((_BYTE *)ScenarioObjectCache + 160) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  }
}

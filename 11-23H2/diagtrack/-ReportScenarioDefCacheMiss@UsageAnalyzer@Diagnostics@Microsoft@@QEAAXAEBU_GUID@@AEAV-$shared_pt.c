/*
 * XREFs of ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1802EE4B4
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C4E60 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     wil::details::lambda_call__lambda_f06eef87bcfcaa238ed2b3316cd1565d___::_lambda_call__lambda_f06eef87bcfcaa238ed2b3316cd1565d___ @ 0x18023CF4C (wil--details--lambda_call__lambda_f06eef87bcfcaa238ed2b3316cd1565d___--_lambda_call__lambda_f06e.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18005F544 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137560 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      32LL,
      (struct _Mtx_internal_imp_t *)(a1 + 200),
      (_DWORD *)(a1 + 296));
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v6,
      (struct _Mtx_internal_imp_t *)(a1 + 848),
      (_DWORD *)(a1 + 944));
    if ( Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(a2, a3, v7, v8) )
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v9,
        (struct _Mtx_internal_imp_t *)(a1 + 328),
        (_DWORD *)(a1 + 552));
  }
}

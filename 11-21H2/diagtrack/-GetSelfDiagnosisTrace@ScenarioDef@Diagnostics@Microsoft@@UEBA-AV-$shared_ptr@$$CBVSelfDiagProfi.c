/*
 * XREFs of ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180240280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023F304 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetSelfDiagnosisTrace(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v9[12]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_WORD *)(a1 + 464) == 44 )
  {
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            a4);
    *(_OWORD *)v9 = *(_OWORD *)(a1 + 464);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
      (__int64)ScenarioObjectCache,
      v8,
      v9);
    *a2 = v8[0];
    a2[1] = v8[1];
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}

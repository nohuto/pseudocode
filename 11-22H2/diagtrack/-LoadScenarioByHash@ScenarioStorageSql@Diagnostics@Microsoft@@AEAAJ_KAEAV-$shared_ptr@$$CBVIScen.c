/*
 * XREFs of ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180015498
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180014960 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180065564 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F2D20 (-LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr@$$C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180145714 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  __int64 *v6; // rax
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459240 + 1, 0LL, 0LL) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  try
  {
    v6 = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioDef>(*((_Mtx_t *)&xmmword_180459240 + 1));
    v8 = *v6;
    v9 = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    *a3 = v8;
    v10 = (std::_Ref_count_base *)a3[1];
    a3[1] = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           v7);
  }
  return result;
}

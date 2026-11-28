/*
 * XREFs of ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180126CA8
 * Callers:
 *     ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801263F0 (-LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr@$$C.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801267E4 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180232E20 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180126D60 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  __int64 *v5; // rax
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  __int64 result; // rax
  __int16 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B30, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x72,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v11 = 1;
    v12 = a2;
    v5 = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioDef>(
                      xmmword_180404B30,
                      &v13,
                      &v11);
    v7 = *v5;
    v8 = v5[1];
    *v5 = 0LL;
    v5[1] = 0LL;
    *a3 = v7;
    v9 = (std::_Ref_count_base *)a3[1];
    a3[1] = v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           v6);
  }
  return result;
}

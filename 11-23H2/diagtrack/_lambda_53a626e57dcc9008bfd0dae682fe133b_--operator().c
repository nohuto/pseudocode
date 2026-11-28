/*
 * XREFs of _lambda_53a626e57dcc9008bfd0dae682fe133b_::operator() @ 0x180248C08
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006E6B0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18010752C (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802477F0 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 */

__int64 __fastcall lambda_53a626e57dcc9008bfd0dae682fe133b_::operator()(
        _QWORD **a1,
        _WORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  const char *v7; // r9
  bool v8; // zf
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(); // rcx
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int16 v15; // [rsp+58h] [rbp+18h] BYREF
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF

  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v8 = *a2 == 22;
  v15 = 43;
  if ( v8 || *a2 == 27 )
    goto LABEL_13;
  switch ( *a2 )
  {
    case 0x1E:
      v13 = *(_OWORD *)a2;
      v9 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          (__int64)ScenarioObjectCache,
                          v12,
                          (__int16 *)&v13)
                     + 136LL);
      goto LABEL_14;
    case 0x22:
      goto LABEL_13;
    case 0x26:
      v13 = *(_OWORD *)a2;
      v9 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          (__int64)ScenarioObjectCache,
                          v12,
                          (__int16 *)&v13)
                     + 144LL);
LABEL_14:
      v10 = (__int64 (__fastcall ***)())v12[1];
      goto LABEL_15;
    case 0x28:
LABEL_13:
      v13 = *(_OWORD *)a2;
      v9 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          (__int64)ScenarioObjectCache,
                          v12,
                          (__int16 *)&v13)
                     + 128LL);
      goto LABEL_14;
  }
  if ( *a2 != 46 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x836,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      v7);
  *(_OWORD *)v12 = *(_OWORD *)a2;
  v9 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                      (__int64)ScenarioObjectCache,
                      &v13,
                      (__int16 *)v12)
                 + 128LL);
  v10 = (__int64 (__fastcall ***)())*((_QWORD *)&v13 + 1);
LABEL_15:
  v16 = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
           *a1,
           (__int64)&v13,
           &v15,
           &v16);
}

/*
 * XREFs of ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x1800CD514
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180063954 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@?$map@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEB_K$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x1800CD63C (--$_Try_emplace@AEB_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 v10; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v11[24]; // [rsp+28h] [rbp-D0h] BYREF
  int v12; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+58h] [rbp-A0h]
  __int128 v15; // [rsp+68h] [rbp-90h] BYREF
  __int128 v16; // [rsp+78h] [rbp-80h]
  _QWORD v17[4]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v18[4]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v10 = a2;
    v7 = std::wstring::wstring(v18, *(const void **)a4, *(_QWORD *)(a4 + 8));
    v8 = std::wstring::wstring(v17, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v12 = a5;
    *(_QWORD *)&v13 = 0LL;
    v14 = 0uLL;
    v13 = *(_OWORD *)v7;
    v14 = *((_OWORD *)v7 + 1);
    v7[2] = 0LL;
    v7[3] = 7LL;
    *(_WORD *)v7 = 0;
    *(_QWORD *)&v15 = 0LL;
    v16 = 0uLL;
    v15 = *(_OWORD *)v8;
    v16 = *((_OWORD *)v8 + 1);
    v8[2] = 0LL;
    v8[3] = 7LL;
    *(_WORD *)v8 = 0;
    std::map<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::_Try_emplace<unsigned __int64 const &,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
      a1,
      v11,
      &v10,
      &v12,
      v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
      v9);
  }
}

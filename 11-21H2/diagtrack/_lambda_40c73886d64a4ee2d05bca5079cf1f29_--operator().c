/*
 * XREFs of _lambda_40c73886d64a4ee2d05bca5079cf1f29_::operator() @ 0x18021A9F0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_40c73886d64a4ee2d05bca5079cf1f29__bool_AutoFindFile_const_&_::_Do_call @ 0x180221DA0 (std--_Func_impl_no_alloc__lambda_40c73886d64a4ee2d05bca5079cf1f29__bool_AutoFindFil_ea_180221DA0.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x180089C88 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800AA678 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800AA678.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180140620 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_40c73886d64a4ee2d05bca5079cf1f29_::operator()(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rbx
  _OWORD *FullFilePath; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  __int128 v16[2]; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = *(__int64 **)a1;
  if ( **(_QWORD **)a1 )
  {
    v14 = 0LL;
    v15 = 7LL;
    LOWORD(v13) = 0;
    v12 = *(_OWORD *)&off_1803415F0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v12, (__int64)&v13);
    if ( v14 )
    {
      v5 = *v4;
      FullFilePath = AutoFindFile::getFullFilePath(a2, v16);
      std::vector<std::wstring>::emplace_back<std::wstring>(v5, (__int64)FullFilePath);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v13);
  }
  v7 = *(_QWORD *)(a1 + 16);
  v8 = AutoFindFile::getFullFilePath(a2, v17);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v12 = v8;
  *((_QWORD *)&v12 + 1) = v9;
  v16[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v10 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(*(_QWORD *)(a1 + 8), &v13, v16, (__int64)&v12, v7, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  return 1;
}

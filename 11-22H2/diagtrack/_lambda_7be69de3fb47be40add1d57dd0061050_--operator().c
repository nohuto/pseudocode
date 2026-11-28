/*
 * XREFs of _lambda_7be69de3fb47be40add1d57dd0061050_::operator() @ 0x180226524
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7be69de3fb47be40add1d57dd0061050__bool_AutoFindFile_const_&_::_Do_call @ 0x18022D500 (std--_Func_impl_no_alloc__lambda_7be69de3fb47be40add1d57dd0061050__bool_AutoFindFil_ea_18022D500.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180086DF8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1800FC388 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

char __fastcall lambda_7be69de3fb47be40add1d57dd0061050_::operator()(__int64 *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  __int64 v7; // rax
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+40h] [rbp-68h] BYREF
  __int128 v12; // [rsp+50h] [rbp-58h] BYREF
  __int64 v13; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v14[2]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
  v4 = std::wstring::operator std::wstring_view(FullFilePath, &v13);
  v5 = *a1;
  v6 = *(_OWORD *)v4;
  v7 = a1[1];
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceAzureHostFeature;
  v10 = v6;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v5, &v12, &v11, (__int64)&v10, v7, 0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x616,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return 1;
}

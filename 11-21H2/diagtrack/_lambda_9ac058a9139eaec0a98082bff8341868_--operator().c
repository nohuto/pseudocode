/*
 * XREFs of _lambda_9ac058a9139eaec0a98082bff8341868_::operator() @ 0x18021AB40
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9ac058a9139eaec0a98082bff8341868__bool_AutoFindFile_const_&_::_Do_call @ 0x180221F00 (std--_Func_impl_no_alloc__lambda_9ac058a9139eaec0a98082bff8341868__bool_AutoFindFil_ea_180221F00.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180140620 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

char __fastcall lambda_9ac058a9139eaec0a98082bff8341868_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _QWORD *FullFilePath; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD v8[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  __int128 v10; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = *a1;
  v3 = a1[1];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v11);
  v5 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v8[1] = v5;
  v8[0] = FullFilePath;
  v9 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceAzureHostFeature;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v6 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v2, &v10, &v9, (__int64)v8, v3, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5DF,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  return 1;
}

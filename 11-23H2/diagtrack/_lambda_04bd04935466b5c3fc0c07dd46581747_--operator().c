/*
 * XREFs of _lambda_04bd04935466b5c3fc0c07dd46581747_::operator() @ 0x1801BB530
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_04bd04935466b5c3fc0c07dd46581747__bool_AutoFindFile_const_&_::_Do_call @ 0x1801C7AF0 (std--_Func_impl_no_alloc__lambda_04bd04935466b5c3fc0c07dd46581747__bool_AutoFindFil_ea_1801C7AF0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_04bd04935466b5c3fc0c07dd46581747_::operator()(_QWORD *a1, __int64 a2)
{
  int SettingsFromFile; // eax
  _OWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  AutoFindFile::getFullFilePath(a2, v5);
  SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(*a1, a1[1], v5, 0LL, 1, 0);
  if ( SettingsFromFile < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6BD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)SettingsFromFile);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5);
  return 1;
}

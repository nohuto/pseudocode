/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0bf05040eb140e25c373190647e643d1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801C1480
 * Callers:
 *     <none>
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_0bf05040eb140e25c373190647e643d1__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  int SettingsFromFile; // eax
  _OWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  AutoFindFile::getFullFilePath(a2, v5);
  SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                       *(_QWORD *)(a1 + 8),
                       *(_QWORD *)(a1 + 16),
                       (__int64)v5,
                       0,
                       1);
  if ( SettingsFromFile < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)SettingsFromFile);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5);
  return 1;
}

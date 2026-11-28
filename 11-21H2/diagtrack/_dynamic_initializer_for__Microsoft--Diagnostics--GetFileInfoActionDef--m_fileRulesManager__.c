/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18000EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18005C604 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180172688 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     atexit @ 0x180179720 (atexit.c)
 */

// Hidden C++ exception states: #wind=6
int dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__()
{
  void *v0; // rax
  __int64 v1; // rax
  __int128 *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-19h]
  __int128 v5; // [rsp+30h] [rbp-9h] BYREF
  __int128 v6; // [rsp+40h] [rbp+7h] BYREF
  __int128 v7; // [rsp+50h] [rbp+17h]
  _BYTE v8[32]; // [rsp+60h] [rbp+27h] BYREF

  v0 = (void *)std::wstring::wstring(v8, &off_180337428);
  v1 = std::wstring::append(v0, L"\\GetFileInfoActionAllowedList.dat");
  v7 = 0LL;
  v6 = *(_OWORD *)v1;
  v7 = *(_OWORD *)(v1 + 16);
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 24) = 7LL;
  *(_WORD *)v1 = 0;
  v2 = &v6;
  if ( *((_QWORD *)&v7 + 1) >= 8uLL )
    v2 = (__int128 *)v6;
  *(_QWORD *)&v4 = v2;
  *((_QWORD *)&v4 + 1) = v7;
  v5 = v4;
  std::wstring::wstring(&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager, &v5);
  xmmword_180404D10 = 0LL;
  qword_180404D20 = 0LL;
  qword_180404D28 = 0LL;
  qword_180404D30 = 0LL;
  qword_180404D28 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  qword_180404D38 = 0LL;
  qword_180404D40 = 0LL;
  qword_180404D38 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  Microsoft::Diagnostics::FileRulesManager::PopulateRules((Microsoft::Diagnostics::FileRulesManager *)&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__);
}

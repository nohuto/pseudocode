/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18000EB50
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18005DB04 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B6B0 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     atexit @ 0x1801687F0 (atexit.c)
 */

// Hidden C++ exception states: #wind=6
int dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__()
{
  __int64 v0; // rax
  __int128 *v1; // rax
  __int128 v3; // [rsp+20h] [rbp-19h]
  __int128 v4; // [rsp+30h] [rbp-9h] BYREF
  __int128 v5; // [rsp+40h] [rbp+7h] BYREF
  __int128 v6; // [rsp+50h] [rbp+17h]
  _QWORD Src[2]; // [rsp+60h] [rbp+27h] BYREF
  __m128i si128; // [rsp+70h] [rbp+37h]

  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::assign(Src, L"%WinDir%\\DiagTrack");
  v0 = std::wstring::append(Src, L"\\GetFileInfoActionAllowedList.dat");
  *(_QWORD *)&v5 = 0LL;
  v6 = 0LL;
  v5 = *(_OWORD *)v0;
  v6 = *(_OWORD *)(v0 + 16);
  *(_QWORD *)(v0 + 16) = 0LL;
  *(_QWORD *)(v0 + 24) = 7LL;
  *(_WORD *)v0 = 0;
  v1 = &v5;
  if ( *((_QWORD *)&v6 + 1) >= 8uLL )
    v1 = (__int128 *)v5;
  *(_QWORD *)&v3 = v1;
  *((_QWORD *)&v3 + 1) = v6;
  v4 = v3;
  std::wstring::wstring(&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager, &v4);
  xmmword_180456490 = 0LL;
  qword_1804564A0 = 0LL;
  qword_1804564A8 = 0LL;
  qword_1804564B0 = 0LL;
  qword_1804564A8 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  qword_1804564B8 = 0LL;
  qword_1804564C0 = 0LL;
  qword_1804564B8 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  Microsoft::Diagnostics::FileRulesManager::PopulateRules((Microsoft::Diagnostics::FileRulesManager *)&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__);
}

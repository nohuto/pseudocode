/*
 * XREFs of ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005CFA0
 * Callers:
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005DC78 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005D1A0 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18005D1A0.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ReentrancyMonitor::IsEventOverReentrantThreshold(__int64 a1, __int128 *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rax
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a1 + 336;
  v6 = a1 + 416;
  while ( 1 )
  {
    if ( v5 == v6 )
      return 0;
    v10 = *a2;
    v7 = std::wstring::wstring(v12, &v10);
    v8 = *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,unsigned long>>>::_Try_emplace<std::wstring,>(
                                  v5,
                                  v11,
                                  v7)
                   + 64LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    v4 += v8;
    if ( v4 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 104) )
      break;
    v5 += 16LL;
  }
  return 1;
}

/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAA@XZ @ 0x18003C5EC
 * Callers:
 *     _std::_Uninitialized_copy_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long____std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______::_1_::dtor$0 @ 0x1803535FD (_std--_Uninitialized_copy_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,unsigned long>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,unsigned long>>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v1; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)i + 40) )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(i);
}

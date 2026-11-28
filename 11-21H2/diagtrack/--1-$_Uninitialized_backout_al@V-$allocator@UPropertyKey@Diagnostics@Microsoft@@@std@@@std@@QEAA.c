/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180131AA4
 * Callers:
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______::_1_::dtor$1 @ 0x180312162 (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_180312162.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v1; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)i + 40) )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(i);
}

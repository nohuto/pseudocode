/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18003C4D0
 * Callers:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180035D74 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x1800DCE0C (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x18024FEB8 (--$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPropertyKey@Diag.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$6 @ 0x180346ECE (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnostics--Property.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$0 @ 0x18034E460 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_18034E460.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_Microsoft::Diagnostics::PropertyKey__::_1_::catch$4 @ 0x1803604D6 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_1803604D6.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v3);
      v3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}

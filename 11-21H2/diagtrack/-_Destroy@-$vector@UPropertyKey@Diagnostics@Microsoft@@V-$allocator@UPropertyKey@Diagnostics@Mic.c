/*
 * XREFs of ?_Destroy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@0@Z @ 0x18012F6A0
 * Callers:
 *     ?_Reallocate_exactly@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800396EC (-_Reallocate_exactly@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diag.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180088D18 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x180123458 (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$6 @ 0x18030FDFB (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_18030FDFB.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$1 @ 0x180316CD8 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_180316CD8.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_Microsoft::Diagnostics::PropertyKey__::_1_::catch$4 @ 0x180324C48 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_180324C48.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v4);
      v4 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v4 + 40);
    }
    while ( v4 != a3 );
  }
}

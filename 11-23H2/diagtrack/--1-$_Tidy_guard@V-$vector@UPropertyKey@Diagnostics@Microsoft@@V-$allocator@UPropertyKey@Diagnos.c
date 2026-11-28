/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180167790
 * Callers:
 *     ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x18024FEB8 (--$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPropertyKey@Diag.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Construct_n_Microsoft::Diagnostics::PropertyKey___const_&_Microsoft::Diagnostics::PropertyKey___const_&__::_1_::dtor$0 @ 0x180360477 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_180360477.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties ***a1)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties **v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(v1);
  return result;
}

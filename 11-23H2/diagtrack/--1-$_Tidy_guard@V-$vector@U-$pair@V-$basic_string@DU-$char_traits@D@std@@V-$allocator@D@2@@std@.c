/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802246DC
 * Callers:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180223E3C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$_Construct_n@AEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBQEAU12@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x1802E836C (--$_Construct_n@AEBQEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$4 @ 0x18035E16E (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$4.c)
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Construct_n_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____const_&_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____const_&__::_1_::dtor$0 @ 0x180368641 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180368641.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x18014CAB8 (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::pair<std::string,unsigned __int64>>::_Tidy(v1);
}

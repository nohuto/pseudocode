/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x1802259E0
 * Callers:
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::push_back_::_1_::dtor$0 @ 0x18024C159 (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_18024C159.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)(a1 + 32), v1 + 1);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 15LL;
  *(_BYTE *)(a1 + 32) = 0;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)a1, v3 + 1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}

/*
 * XREFs of ??1?$list@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18021FDA8
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_int_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Uhash_compare_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int____std::allocator_std::pair_unsigned_int_const__std::basic_string_char_std::char_traits_char__std::allocator_char________0___::_Hash_std::_Umap_traits_unsigned_int_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Uhash_compare_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int____std::allocator_std::pair_unsigned_int_const__std::basic_string_char_std::char_traits_char__std::allocator_char________0____::_1_::dtor$0 @ 0x18021EFF9 (_std--_Hash_std--_Umap_traits_unsigned_int_std--basic_string_char_std--char_traits_char__std--al.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<std::pair<unsigned int const,std::string>>::~list<std::pair<unsigned int const,std::string>>(
        void **a1)
{
  void **v1; // rdx
  void *v3; // rbx
  unsigned __int64 v4; // rdx
  void *v5; // rsi

  v1 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = *((_QWORD *)v3 + 6);
      v5 = *(void **)v3;
      if ( v4 >= 0x10 )
        std::_Deallocate<16,0>(*((void **)v3 + 3), v4 + 1);
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 15LL;
      *((_BYTE *)v3 + 24) = 0;
      std::_Deallocate<16,0>(v3, 0x38uLL);
      v3 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}

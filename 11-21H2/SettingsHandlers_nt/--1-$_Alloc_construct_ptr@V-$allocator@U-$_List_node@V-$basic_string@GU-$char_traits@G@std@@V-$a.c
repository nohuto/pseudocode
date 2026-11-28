/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002C7C8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::emplace_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&__::_1_::dtor$1 @ 0x180236A22 (_std--_Hash_std--_Uset_traits_std--basic_string_unsigned_short_std--char_traits_uns_ea_180236A22.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_const___enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType_SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey_std::allocator_std::pair_unsigned_short_const___const_enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType____0___::insert_0_0__::_1_::dtor$2 @ 0x1802409C3 (_std--_Tree_std--_Tmap_traits_unsigned_short_const___enum_Windows--Data--_bond_enumerators--Luna.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x30uLL);
}

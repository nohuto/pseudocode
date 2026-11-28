/*
 * XREFs of ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002C8D0
 * Callers:
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$2 @ 0x180236AB4 (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor_ea_180236AB4.c)
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$4 @ 0x180236FC4 (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$4.c)
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$3 @ 0x18023701D (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$3.c)
 *     __lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator()_::_1_::dtor$104 @ 0x180237088 (__lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator()_--_1_--dtor$104.c)
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$19 @ 0x180238DD4 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$19.c)
 *     _SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper_::_1_::dtor$7 @ 0x18023F3DD (_SystemSettings--DataModel--StickerPackageHelper--StickerPackageHelper_--_1_--dtor$7.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$8 @ 0x18023F5AC (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$8.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$11 @ 0x18023FDA7 (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$11.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$17 @ 0x18023FDD3 (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$17.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$6 @ 0x18023FFCC (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$6.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$12 @ 0x18024045C (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$12.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>(
        __int64 a1)
{
  __int64 result; // rax

  std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  result = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}

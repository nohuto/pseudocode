/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ @ 0x1801C2984
 * Callers:
 *     _std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35____::_1_::dtor$0 @ 0x180248561 (_std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     _std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35____::_1_::dtor$15 @ 0x180248658 (_std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     _std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d____::_1_::dtor$6 @ 0x18024866A (_std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_u_ea_18024866A.c)
 *     _std::copy_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__SystemSettings::RadialControllerSettings::RadialControllerAppListInfo________std::back_insert_iterator_std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo__________::_1_::dtor$0 @ 0x1802486C8 (_std--copy_std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_std--basic_strin.c)
 *     _bond::mapped_at_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______::_1_::dtor$1 @ 0x1802487DC (_bond--mapped_at_std--basic_string_unsigned_short_std--char_traits_unsigned_short___ea_1802487DC.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        __int64 a1)
{
  unsigned __int64 v2; // rdx
  __int64 result; // rax

  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)(a1 + 32));
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 >= 8 )
    std::_Deallocate<16,0>(*(char **)a1, 2 * v2 + 2);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}

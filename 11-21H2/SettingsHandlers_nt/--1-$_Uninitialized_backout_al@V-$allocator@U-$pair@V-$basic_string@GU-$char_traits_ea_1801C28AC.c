/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1801C28AC
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____::_Ucopy_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache__________::_1_::dtor$0 @ 0x18024867C (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_18024867C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        _QWORD **a1)
{
  return std::_Destroy_range<std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
           *a1,
           a1[1]);
}

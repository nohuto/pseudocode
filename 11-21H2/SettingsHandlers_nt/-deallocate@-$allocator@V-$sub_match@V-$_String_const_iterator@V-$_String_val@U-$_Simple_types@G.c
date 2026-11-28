/*
 * XREFs of ?deallocate@?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x1800D3CDC
 * Callers:
 *     _std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18023FBB3 (_std--vector_std--sub_match_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 24 * a3);
}

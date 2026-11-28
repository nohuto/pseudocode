/*
 * XREFs of _std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18023FBB3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x1800D3CDC (-deallocate@-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G.c)
 */

void __fastcall __noreturn std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::deallocate(
    a1,
    *(char **)(a2 + 88),
    *(_QWORD *)(a2 + 96));
  throw;
}

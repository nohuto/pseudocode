/*
 * XREFs of _std::vector_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t_std::allocator_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18023FB5F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x1800D3CAC (-deallocate@-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simp.c)
 */

void __fastcall __noreturn std::vector_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t_std::allocator_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
    a1,
    *(char **)(a2 + 72),
    *(_QWORD *)(a2 + 80));
  throw;
}

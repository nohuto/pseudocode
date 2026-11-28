/*
 * XREFs of _std::vector_std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Grp_t_std::allocator_std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Grp_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18035B9AB
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Grp_t_std::allocator_std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Grp_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 72), 16LL * *(_QWORD *)(a2 + 80));
  throw;
}

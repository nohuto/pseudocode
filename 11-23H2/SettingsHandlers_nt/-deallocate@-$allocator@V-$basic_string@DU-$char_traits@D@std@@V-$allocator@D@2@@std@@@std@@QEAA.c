/*
 * XREFs of ?deallocate@?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K@Z @ 0x1800B5280
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180266365 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____std--allocator.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::string>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 32 * a3);
}

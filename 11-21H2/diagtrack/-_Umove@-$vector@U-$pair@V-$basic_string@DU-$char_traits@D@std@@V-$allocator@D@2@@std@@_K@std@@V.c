/*
 * XREFs of ?_Umove@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@PEAU32@00@Z @ 0x180222A00
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$2 @ 0x180327778 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180327778.c)
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$4 @ 0x180327829 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180327829.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Umove(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  return std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
           a2,
           a3,
           a4);
}

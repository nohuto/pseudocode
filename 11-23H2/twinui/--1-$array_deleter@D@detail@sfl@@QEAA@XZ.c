/*
 * XREFs of ??1?$array_deleter@D@detail@sfl@@QEAA@XZ @ 0x1803E6C9C
 * Callers:
 *     _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::dtor$0 @ 0x1803E2FFD (_boost--detail--shared_count--shared_count_char___sfl--detail--array_deleter_char__sfl--detail--.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$0 @ 0x1803E51FE (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$0.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$3 @ 0x1803E520A (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::array_deleter<char>::~array_deleter<char>(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}

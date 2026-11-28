/*
 * XREFs of ??R?$array_deleter@D@detail@sfl@@QEAAXPEAD@Z @ 0x1800DDC40
 * Callers:
 *     _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x1802406DB (_boost--detail--shared_count--shared_count_char___sfl--detail--array_deleter_char___ea_1802406DB.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::array_deleter<char>::operator()(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}

/*
 * XREFs of ?deallocate@?$allocate_helper@V?$allocator@D@std@@DV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@@detail@sfl@@QEAAXPEAV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@2boost@@_K@Z @ 0x1800E1708
 * Callers:
 *     _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x1802406DB (_boost--detail--shared_count--shared_count_char___sfl--detail--array_deleter_char___ea_1802406DB.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(
        __int64 a1,
        char *a2)
{
  std::_Deallocate<16,0>(a2, *(_QWORD *)(a1 + 8) + 64LL);
}

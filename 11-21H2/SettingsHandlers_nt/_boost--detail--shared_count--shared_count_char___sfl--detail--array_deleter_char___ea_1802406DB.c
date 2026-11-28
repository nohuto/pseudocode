/*
 * XREFs of _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x1802406DB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??R?$array_deleter@D@detail@sfl@@QEAAXPEAD@Z @ 0x1800DDC40 (--R-$array_deleter@D@detail@sfl@@QEAAXPEAD@Z.c)
 *     ?deallocate@?$allocate_helper@V?$allocator@D@std@@DV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@@detail@sfl@@QEAAXPEAV?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@2boost@@_K@Z @ 0x1800E1708 (-deallocate@-$allocate_helper@V-$allocator@D@std@@DV-$sp_counted_impl_pda@PEADV-$array_deleter@D.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rdx

  sfl::detail::array_deleter<char>::operator()(*(_QWORD *)(a2 + 112));
  v3 = **(char ***)(a2 + 96);
  if ( v3 )
    sfl::detail::allocate_helper<std::allocator<char>,char,boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>>::deallocate(
      a2 + 32,
      v3);
  throw;
}

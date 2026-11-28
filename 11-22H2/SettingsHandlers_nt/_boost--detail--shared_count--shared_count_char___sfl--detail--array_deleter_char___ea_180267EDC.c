/*
 * XREFs of _boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x180267EDC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char___sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_1(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  void **v3; // rcx

  v2 = a2[12];
  if ( *(_QWORD *)(v2 + 8) )
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = (void **)a2[10];
  if ( *v3 )
    std::_Deallocate<16,0>(*v3, a2[13] + 64LL);
  throw;
}

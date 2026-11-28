/*
 * XREFs of ?dispose@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAXXZ @ 0x1803E8AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::dispose(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    *(_QWORD *)(a1 + 32) = 0LL;
}

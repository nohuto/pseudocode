/*
 * XREFs of ??1?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAA@XZ @ 0x1803E6D00
 * Callers:
 *     ??_G?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXI@Z @ 0x1803E6FC0 (--_G-$sp_counted_impl_pda@PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@s.c)
 * Callees:
 *     <none>
 */

void **__fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::~sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>(
        _QWORD *a1)
{
  void **result; // rax

  if ( a1[4] )
    a1[4] = 0LL;
  result = &boost::detail::sp_counted_base::`vftable';
  *a1 = &boost::detail::sp_counted_base::`vftable';
  return result;
}

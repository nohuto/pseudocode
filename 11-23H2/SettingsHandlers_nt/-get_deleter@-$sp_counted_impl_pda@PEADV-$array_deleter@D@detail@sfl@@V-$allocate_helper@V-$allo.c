/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1800DD040
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180060114 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::get_deleter(
        __int64 a1,
        __int64 a2)
{
  bool v3; // al
  __int64 v4; // rdx

  v3 = type_info::operator==(a2, (__int64)&sfl::detail::array_deleter<char> `RTTI Type Descriptor');
  v4 = 0LL;
  if ( v3 )
    return a1 + 24;
  return v4;
}

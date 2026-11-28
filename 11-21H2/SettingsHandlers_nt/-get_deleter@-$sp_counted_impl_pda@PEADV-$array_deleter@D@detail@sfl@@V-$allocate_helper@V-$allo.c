/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1800E1C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 24) & -(__int64)((unsigned int)__std_type_info_compare(a2 + 8, &qword_180338448) == 0);
}

/*
 * XREFs of ??_G?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXI@Z @ 0x1800D8B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAA@XZ @ 0x1800D83A8 (--1-$sp_counted_impl_pda@PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@st.c)
 */

_QWORD *__fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::~sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

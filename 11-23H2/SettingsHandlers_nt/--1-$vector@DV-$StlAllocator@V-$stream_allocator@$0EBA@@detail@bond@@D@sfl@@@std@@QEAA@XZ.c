/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18005F788
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005F4C0 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x1802617F5 (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXXZ @ 0x180065A20 (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXXZ.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        __int64 a1)
{
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy();
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}

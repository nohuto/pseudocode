/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXXZ
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        __int64 a1)
{
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy((_QWORD *)a1);
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}

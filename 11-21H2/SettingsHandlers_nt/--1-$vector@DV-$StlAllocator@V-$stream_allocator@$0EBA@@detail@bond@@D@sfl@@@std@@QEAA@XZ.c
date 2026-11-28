/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18005C350
 * Callers:
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x18023A403 (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        _QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = (void *)a1[3];
  if ( v2 )
  {
    v3 = a1[2];
    if ( (unsigned __int64)v2 >= v3 + 1040 || (unsigned __int64)v2 < v3 )
      operator delete(v2);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 1));
}

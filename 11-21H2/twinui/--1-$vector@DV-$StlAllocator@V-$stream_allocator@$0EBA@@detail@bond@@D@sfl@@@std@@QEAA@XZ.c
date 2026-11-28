/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18027F400
 * Callers:
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x18027E33F (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802895A4 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int64 v3; // rcx
  boost::detail::sp_counted_base *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    v2 = *(volatile signed __int32 **)(a1 + 32);
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 2);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v2);
    }
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a1 >= v3 + 1040 || *(_QWORD *)a1 < v3 )
      operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v4 = *(boost::detail::sp_counted_base **)(a1 + 32);
  if ( v4 )
    boost::detail::sp_counted_base::release(v4);
}

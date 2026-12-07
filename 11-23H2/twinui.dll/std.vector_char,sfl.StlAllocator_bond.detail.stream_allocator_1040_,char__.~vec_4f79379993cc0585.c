/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ
 * Callers:
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        __int64 *a1)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int64 v3; // rcx
  boost::detail::sp_counted_base *v4; // rcx

  if ( *a1 )
  {
    v2 = (volatile signed __int32 *)a1[4];
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 2);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v2);
    }
    v3 = a1[5];
    if ( *a1 >= v3 + 1040 || *a1 < v3 )
    {
      operator delete(*a1);
    }
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v4 = (boost::detail::sp_counted_base *)a1[4];
  if ( v4 )
  {
    boost::detail::sp_counted_base::release(v4);
  }
}

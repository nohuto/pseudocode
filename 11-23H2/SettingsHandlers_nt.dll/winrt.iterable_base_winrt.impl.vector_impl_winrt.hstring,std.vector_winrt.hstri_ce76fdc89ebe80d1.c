/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator::GetMany(
        _QWORD *a1,
        __m128i *a2)
{
  winrt::impl **v4; // rsi
  unsigned int v5; // edi
  volatile signed __int32 **v6; // rbx
  unsigned int v7; // ebp
  __int64 result; // rax
  __m128i v9; // [rsp+20h] [rbp-18h]

  winrt::impl::collection_version::iterator_type::check_version(
    (winrt::impl::collection_version::iterator_type *)(a1 + 3),
    (const struct winrt::impl::collection_version *)(a1[4] + 40LL));
  v4 = (winrt::impl **)a1[5];
  v9 = *a2;
  v5 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  if ( v5 >= (unsigned int)((__int64)(a1[6] - (_QWORD)v4) >> 3) )
  {
    v5 = (__int64)(a1[6] - (_QWORD)v4) >> 3;
  }
  if ( v5 )
  {
    winrt::hstring::operator=((volatile signed __int32 **)v9.m128i_i64[0], v4);
    v6 = (volatile signed __int32 **)(v9.m128i_i64[0] + 8);
    v7 = v5 - 1;
    if ( v5 != 1 )
    {
      do
      {
        winrt::hstring::operator=(v6++, ++v4);
        --v7;
      }
      while ( v7 );
    }
  }
  result = v5;
  a1[5] += 8LL * v5;
  return result;
}

/*
 * XREFs of ??$make@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@PEAU?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@3@@winrt@@YA?A_P$$QEAPEAU?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@0@@Z @ 0x18060A020
 * Callers:
 *     ?First@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18060B0A0 (-First@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 *__fastcall winrt::make<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base> *>(
        unsigned __int64 *a1,
        signed __int64 **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  signed __int64 *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  unsigned __int64 *result; // rax

  v4 = operator new(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    *((_DWORD *)v4 + 6) = *((_DWORD *)*a2 + 10);
    v4[2] = &winrt::impl::produce<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::`vftable';
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    v4[1] = 1LL;
    *v4 = &winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator::`vftable';
    v4[4] = 0LL;
    v4[5] = v6[6];
    v4[6] = v6[7];
    if ( v6 )
    {
      v4[4] = v6;
      v7 = v6[1];
      while ( v7 >= 0 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(v6 + 1, v7 + 1, v7);
        if ( v8 == v7 )
          goto LABEL_8;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v7 + 24), 1u);
    }
LABEL_8:
    *v5 = &winrt::impl::heap_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = (unsigned __int64)(v5 + 2) & -(__int64)(v5 != 0LL);
  return result;
}

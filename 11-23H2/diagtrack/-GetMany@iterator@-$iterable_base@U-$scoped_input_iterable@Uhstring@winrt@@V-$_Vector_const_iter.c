/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x180262DB0
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x180262CF0 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18017B25C (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18017B290 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // edi
  winrt::impl **v4; // rsi
  void **v5; // rbx
  struct winrt::impl::hstring_header *v6; // rax
  struct winrt::impl::hstring_header *v7; // rdx
  void **v8; // rbx
  unsigned int v9; // r14d
  struct winrt::impl::hstring_header *v10; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 8);
  v4 = *(winrt::impl ***)(a1 + 32);
  if ( v2 >= (unsigned int)((__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v4) >> 3) )
    v2 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v4) >> 3;
  if ( v2 )
  {
    v5 = *(void ***)a2;
    v6 = winrt::impl::duplicate_hstring(*v4, (struct winrt::impl::hstring_header *)a2);
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v5, v6);
    v8 = v5 + 1;
    v9 = v2 - 1;
    if ( v2 != 1 )
    {
      do
      {
        v10 = winrt::impl::duplicate_hstring(*++v4, v7);
        winrt::handle_type<winrt::impl::hstring_traits>::attach(v8++, v10);
        --v9;
      }
      while ( v9 );
    }
  }
  result = v2;
  *(_QWORD *)(a1 + 32) += 8LL * v2;
  return result;
}

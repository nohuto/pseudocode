/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x18024F450
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x18024F390 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18018A81C (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // esi
  winrt::impl **v4; // r14
  void **v5; // rdi
  struct winrt::impl::hstring_header *v6; // rbx
  struct winrt::impl::hstring_header *v7; // rdx
  unsigned int v8; // r15d
  void **v9; // rdi
  struct winrt::impl::hstring_header *v10; // rbx
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 8);
  v4 = *(winrt::impl ***)(a1 + 32);
  if ( v2 >= (unsigned int)((__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v4) >> 3) )
    v2 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v4) >> 3;
  if ( v2 )
  {
    v5 = *(void ***)a2;
    v6 = winrt::impl::duplicate_hstring(*v4, (struct winrt::impl::hstring_header *)a2);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
    *v5 = v6;
    v8 = v2 - 1;
    v9 = v5 + 1;
    if ( v2 != 1 )
    {
      do
      {
        v10 = winrt::impl::duplicate_hstring(*++v4, v7);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
    }
  }
  result = v2;
  *(_QWORD *)(a1 + 32) += 8LL * v2;
  return result;
}

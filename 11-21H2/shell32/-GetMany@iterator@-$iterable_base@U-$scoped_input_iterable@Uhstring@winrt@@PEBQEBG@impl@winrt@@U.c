/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x18056C52C
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x18056C440 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@im.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800332A0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003BEEC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  winrt::impl **v2; // rdi
  __int64 v4; // r14
  void **v5; // rsi
  __int64 v6; // rax
  winrt::impl **v7; // r12
  winrt::hstring *v8; // rax
  void *v9; // rbx
  void *v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(winrt::impl ***)(a1 + 32);
  v4 = *(unsigned int *)(a2 + 8);
  v5 = *(void ***)a2;
  v6 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3;
  if ( (unsigned int)v4 >= (unsigned int)v6 )
    v4 = (unsigned int)v6;
  v7 = &v2[v4];
  if ( v2 != v7 )
  {
    do
    {
      v8 = winrt::hstring::hstring((winrt::hstring *)v11, *v2);
      if ( v5 != (void **)v8 )
      {
        v9 = *(void **)v8;
        *(_QWORD *)v8 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
        *v5 = v9;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v11);
      ++v5;
      ++v2;
    }
    while ( v2 != v7 );
    v2 = *(winrt::impl ***)(a1 + 32);
  }
  *(_QWORD *)(a1 + 32) = &v2[v4];
  return (unsigned int)v4;
}

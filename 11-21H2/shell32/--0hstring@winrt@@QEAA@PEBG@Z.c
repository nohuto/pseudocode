/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800332A0
 * Callers:
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x18003326C (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x18056C52C (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x1800332D8 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)a2 + v3) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)(unsigned int)v3, (unsigned int)a2);
  return this;
}

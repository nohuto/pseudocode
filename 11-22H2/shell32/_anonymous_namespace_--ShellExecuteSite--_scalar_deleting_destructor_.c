/*
 * XREFs of _anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_ @ 0x18012E6A8
 * Callers:
 *     sub_18017D340 @ 0x18017D340 (sub_18017D340.c)
 * Callees:
 *     ??1?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@MEAA@XZ @ 0x180069F2C (--1-$root_implements@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@U.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_(void *a1, char a2)
{
  winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::~root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>((__int64)a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

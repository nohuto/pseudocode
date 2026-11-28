/*
 * XREFs of ?GetRuntimeClassName@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1805FF0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::GetRuntimeClassName(
        __int64 a1)
{
  return winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::NonDelegatingGetRuntimeClassName((a1 - 16) & -(__int64)(a1 != 0));
}

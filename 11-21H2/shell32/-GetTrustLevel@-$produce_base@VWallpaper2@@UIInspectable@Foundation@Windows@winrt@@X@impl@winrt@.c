/*
 * XREFs of ?GetTrustLevel@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHPEAW4TrustLevel@Foundation@Windows@3@@Z @ 0x18056C7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::GetTrustLevel(
        __int64 a1)
{
  return winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::NonDelegatingGetTrustLevel((a1 - 16) & -(__int64)(a1 != 0));
}

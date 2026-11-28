/*
 * XREFs of ?Release@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEAAKXZ @ 0x1800A5D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::Release(
        __int64 a1)
{
  return winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::NonDelegatingRelease((volatile __int64 *)(a1 + 16));
}

/*
 * XREFs of ??1?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18015D0A8
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$8 @ 0x1802BF03F (_AreStickersPresentOnWallpaper_--_1_--dtor$8.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::hstring___::ReplaceAll_::_1_::dtor$0 @ 0x1802BF352 (_winrt--impl--produce_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstring_std--al.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<winrt::hstring>::~vector<winrt::hstring>()
{
  return std::vector<winrt::hstring>::_Tidy();
}

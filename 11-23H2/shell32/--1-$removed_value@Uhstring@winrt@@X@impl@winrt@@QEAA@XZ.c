/*
 * XREFs of ??1?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAA@XZ @ 0x1805FC4A8
 * Callers:
 *     _winrt::map_base_winrt::impl::map_impl_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_std::map_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_std::less_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute__std::allocator_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring______winrt::impl::single_threaded_collection_base__enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_::Insert_::_1_::dtor$0 @ 0x1805FF9D8 (_winrt--map_base_winrt--impl--map_impl_enum_winrt--WindowsUdk--UI--Shell--DesktopSpotlight--Wall.c)
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::RemoveAt_::_1_::dtor$0 @ 0x18060E0CA (_winrt--vector_base_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstring_std--allo.c)
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::RemoveAtEnd_::_1_::dtor$0 @ 0x18060E220 (_winrt--vector_base_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstr_ea_18060E220.c)
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::SetAt_::_1_::dtor$0 @ 0x18060EA6A (_winrt--vector_base_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstr_ea_18060EA6A.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::removed_value<winrt::hstring,void>::~removed_value<winrt::hstring,void>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
}

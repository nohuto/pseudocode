/*
 * XREFs of ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ @ 0x1805FCE58
 * Callers:
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$0 @ 0x18018845B (_Wallpaper2--Wallpaper2_--_1_--dtor$0.c)
 * Callees:
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C3304 (-subtract_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl.c)
 */

__int64 __fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(a1);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}

/*
 * XREFs of ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ
 * Callers:
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$0
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(a1);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}

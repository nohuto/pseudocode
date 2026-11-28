/*
 * XREFs of ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ @ 0x18056BEE4
 * Callers:
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$0 @ 0x18014F611 (_Wallpaper2--Wallpaper2_--_1_--dtor$0.c)
 * Callees:
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x180052A78 (-subtract_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl.c)
 */

__int64 __fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(a1);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock, v1, v2, v3);
}

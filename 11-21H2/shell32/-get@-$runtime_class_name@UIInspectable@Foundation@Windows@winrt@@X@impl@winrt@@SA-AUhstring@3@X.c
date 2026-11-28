/*
 * XREFs of ?get@?$runtime_class_name@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x18056D4A0
 * Callers:
 *     ?GetRuntimeClassName@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@EEBA?AUhstring@2@XZ @ 0x18056C6D0 (-GetRuntimeClassName@-$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpap.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x1800332D8 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

struct winrt::impl::hstring_header **__fastcall winrt::impl::runtime_class_name<winrt::Windows::Foundation::IInspectable,void>::get(
        struct winrt::impl::hstring_header **a1)
{
  *a1 = winrt::impl::create_hstring_on_heap((winrt::impl *)L"Object", (winrt::impl *)6);
  return a1;
}

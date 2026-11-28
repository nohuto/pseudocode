/*
 * XREFs of ?get_weak@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x1800C292C
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2640 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x1800C294C (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 */

__int64 __fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>();
  return a2;
}

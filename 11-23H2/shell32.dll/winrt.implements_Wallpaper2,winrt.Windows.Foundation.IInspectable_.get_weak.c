/*
 * XREFs of ?get_weak@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 */

_QWORD *__fastcall winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(
        volatile signed __int64 *a1,
        _QWORD *a2)
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(a1, a2);
  return a2;
}

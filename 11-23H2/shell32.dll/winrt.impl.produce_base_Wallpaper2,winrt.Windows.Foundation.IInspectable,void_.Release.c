/*
 * XREFs of ?Release@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingRelease@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::Release(
        __int64 a1)
{
  return winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease((volatile __int64 *)((a1 - 16) & -(__int64)(a1 != 0)));
}

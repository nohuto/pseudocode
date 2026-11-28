/*
 * XREFs of ?Release@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ @ 0x1800C2B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::Release(
        __int64 a1)
{
  return winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease((a1 - 16) & -(__int64)(a1 != 0));
}

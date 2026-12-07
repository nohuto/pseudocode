/*
 * XREFs of ?NonDelegatingRelease@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 * Callers:
 *     ?Release@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 * Callees:
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease(
        volatile __int64 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference((__int64)a1);
  if ( !v2 )
  {
    _InterlockedExchange64(a1 + 1, 1LL);
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile __int64 *, __int64))(*a1 + 8))(a1, 1LL);
    }
  }
  return v2;
}

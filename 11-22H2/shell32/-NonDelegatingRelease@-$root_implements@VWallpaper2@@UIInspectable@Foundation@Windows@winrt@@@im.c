/*
 * XREFs of ?NonDelegatingRelease@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C32A8
 * Callers:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C2AEC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?Release@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ @ 0x1800C3290 (-Release@-$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAI.c)
 * Callees:
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C3304 (-subtract_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease(
        volatile __int64 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(a1);
  if ( !v2 )
  {
    _InterlockedExchange64(a1 + 1, 1LL);
    if ( a1 )
      (*(void (__fastcall **)(volatile __int64 *, __int64))(*a1 + 8))(a1, 1LL);
  }
  return v2;
}

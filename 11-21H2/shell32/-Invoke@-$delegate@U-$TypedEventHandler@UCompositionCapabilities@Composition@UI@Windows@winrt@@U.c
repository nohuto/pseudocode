/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x18056C950
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA?AU?$com_ptr@VWallpaper2@@@2@XZ @ 0x180052D88 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA-AU-$com_ptr@VWallpaper2@@@2@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>,_lambda_dcb18082e3d4eaa744216d5a457ce05a_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v6 = a3;
  v3 = a1 + 8;
  winrt::weak_ref<Wallpaper2>::get((__int64 *)(a1 + 8), &v5);
  if ( v5 )
    (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(v3 + 8))(v5 + *(int *)(v3 + 16), &v7, &v6);
  if ( v5 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref(&v5);
  return 0LL;
}

/*
 * XREFs of ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1800C0EC4
 * Callers:
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator() @ 0x18014EA44 (_lambda_034adcb0546cc357e2952f5051c98dc4_--operator().c)
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator() @ 0x18014EBC4 (_lambda_3bcbbe86dd85207384aec5fe6ae5f5db_--operator().c)
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator() @ 0x18014ED1C (_lambda_824a4054f8d683351b89e7785b1240a3_--operator().c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator() @ 0x18014EDF8 (_lambda_866d8afef02056c2979aa989b61011f9_--operator().c)
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_952d8a377d4a770aaed54eb45df67559_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x18014FFD0 (-Invoke@-$delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Wind.c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x180600490 (-Invoke@-$delegate@U-$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@U.c)
 *     ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z @ 0x180603920 (-invoke@-$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::weak_ref<Wallpaper2>::get(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( v2 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>,
      &v6);
    if ( v6 )
      v3 = v6 - 16;
    *a2 = v3;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}

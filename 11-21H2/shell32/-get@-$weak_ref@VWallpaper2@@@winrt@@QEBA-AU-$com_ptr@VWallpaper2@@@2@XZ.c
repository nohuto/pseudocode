/*
 * XREFs of ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA?AU?$com_ptr@VWallpaper2@@@2@XZ @ 0x180052D88
 * Callers:
 *     _lambda_075660a63cf684b5fb6f180c11728ebc_::operator() @ 0x1801332EC (_lambda_075660a63cf684b5fb6f180c11728ebc_--operator().c)
 *     _lambda_08fa7620e4077261dd1b833e378883cb_::operator() @ 0x1801333C8 (_lambda_08fa7620e4077261dd1b833e378883cb_--operator().c)
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::operator() @ 0x1801334A4 (_lambda_2cadb98d77a304b57e5f073df1933b52_--operator().c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x18056C950 (-Invoke@-$delegate@U-$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@U.c)
 *     ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z @ 0x18056D5B0 (-invoke@-$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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

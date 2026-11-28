/*
 * XREFs of ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18060A2EC
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z @ 0x18060AD50 (--$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA-AUhstring@.c)
 */

__int64 __fastcall winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(__int64 *a1, __int64 a2)
{
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = a2;
  v4 = *a1;
  winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(a2, &v4);
  return a2;
}

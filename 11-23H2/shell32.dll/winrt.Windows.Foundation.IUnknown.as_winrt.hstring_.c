/*
 * XREFs of ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z
 *     __security_check_cookie
 */

__int64 (__fastcall ***__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **)))(_QWORD, void *, _QWORD **)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-20h] BYREF

  v4 = a2;
  v4 = *a1;
  winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(
    (volatile signed __int32 **)a2,
    &v4);
  return a2;
}

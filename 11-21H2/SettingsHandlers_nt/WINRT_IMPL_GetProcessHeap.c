/*
 * XREFs of WINRT_IMPL_GetProcessHeap @ 0x1800102D7
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x18012A290 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x18012AE0C (--1error_info_fallback@impl@winrt@@QEAA@XZ.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x18012F25C (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18012F438 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802433D4 (_winrt--to_hresult_--_1_--catch$21.c)
 *     _winrt::to_hresult_::_1_::catch$22 @ 0x1802434BB (_winrt--to_hresult_--_1_--catch$22.c)
 *     _winrt::to_hresult_::_1_::catch$23 @ 0x1802435A2 (_winrt--to_hresult_--_1_--catch$23.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$3 @ 0x180243FEA (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$3.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$9 @ 0x180244286 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}

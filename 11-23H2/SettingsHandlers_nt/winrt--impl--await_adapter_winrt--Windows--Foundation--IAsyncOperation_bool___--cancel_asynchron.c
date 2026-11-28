/*
 * XREFs of winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously$_InitCoro$2 @ 0x180154688
 * Callers:
 *     ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@_N@Foundation@Windows@3@@Z @ 0x180154AC8 (-cancel_asynchronously@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@win.c)
 * Callees:
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously$_ResumeCoro$1 @ 0x180154850 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_bool___--can_ea_180154850.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rax

  v4 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 34) = v4;
  *(_QWORD *)a3 = winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 33) = 0;
  return winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously__ResumeCoro_1(a3);
}

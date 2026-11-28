/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c49db64fdbab4a301b81dea8d84ea33a__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x1801B01D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013C6F8 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x1801AE900 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_c49db64fdbab4a301b81dea8d84ea33a__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rbx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"XboxUserId");
  winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(v2, a2, v5);
  return a2;
}

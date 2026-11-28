/*
 * XREFs of ??1?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x18060AE68
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x18060E920 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@U-$IMap@Uhstring@winrt@@UIInspe.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061442C (-await_suspend@-$await_adapter@U-$IAsyncOperation@U-$IMap@Uhstring@winrt@@UIInspectable@Foundati.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IMap_winrt::hstring_winrt::Windows::Foundation::IInspectable_____::await_suspend_::_1_::dtor$6 @ 0x18061451C (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_18061451C.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061453C (-await_suspend@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Window.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::FileProperties::ImageProperties___::await_suspend_::_1_::dtor$6 @ 0x18061462C (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_18061462C.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061464C (-await_suspend@-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundatio.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::StorageFile___::await_suspend_::_1_::dtor$6 @ 0x18061473C (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_18061473C.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Complete@?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x18012F75C (-Complete@-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Wi.c)
 */

__int64 __fastcall winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>>::~disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( a1[3] )
    result = winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>>::Complete((__int64)a1);
  if ( *a1 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  return result;
}

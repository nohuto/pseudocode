/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::_implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Release
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::_implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 16));
}

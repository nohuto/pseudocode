/*
 * XREFs of _lambda_8fcc7cf171d39a5e3170c69169bf4db5_::__lambda_8fcc7cf171d39a5e3170c69169bf4db5_
 * Callers:
 *     _winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5____::_1_::dtor$0
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// attributes: thunk
void __fastcall lambda_8fcc7cf171d39a5e3170c69169bf4db5_::__lambda_8fcc7cf171d39a5e3170c69169bf4db5_(
        volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
}
